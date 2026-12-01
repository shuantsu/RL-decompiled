/* sub_14058a840 @ 0x14058a840
 * 411 bytes, 20 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058a8bf (indirect)
 *   0x14058a8d3 (indirect)
 *   0x14058a8e3 (indirect)
 *   0x14058a8f1 (indirect)
 *   0x14058a931 memcpy (import)
 *   0x14058a94b sub_1402d7bd0
 *   0x14058a977 sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14058a840(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14058a840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a840_0) == 24, "");

// 0x14058a840 sub_14058a840 (411 bytes)
// likely: that there is no result (heuristic)
void sub_14058a840(struct s_14058a840_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v10, v12, v15, v17, v18;
    int32_t v2, v7, v13, v14, v19, v20;
    void *v4, *v8, *v9, *v16;
    uint32_t v5, v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a1->f0x14_32 == 0) {
        return;
    }
    shadow_0 = 0;
    if ((int32_t)a1->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x0_64 + v1;
        v4 = (void *)(v3 + 48);
        if (*(int32_u *)v4 < 1) goto continue_b16;
        v5 = shadow_1;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (void *)(v3 + 40);
            v9 = *(ptr_u *)(v6 + *(uint64_u *)v8);
            v10 = VCALL(v9, 1)(v9) /* likely */;
            if (v5 == 0) {
                if ((uint32_t)VCALL(v9, 8)(v9) /* likely */ != 0) goto continue_b14;
            }
            VCALL(v9, 10)(v9) /* likely */;
            VCALL(v9, 11)(v9, 1) /* likely */;
            v11 = *(uint32_u *)v4;
            v12 = v7;
            v13 = v11 - v7 - 1;
            v14 = v13 > 0 ? 1 : v13;
            if (v14 != 0) {
                v15 = *(uint64_u *)v8;
                memcpy(v15 + (v12 << 3), v15 + ((int64_t)(int32_t)(v11 - v14) << 3), (int64_t)v14 << 3, v12) /* likely */;
            }
            *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
            v16 = (void *)(v3 + 52);
            v17 = sub_1402d7bd0(*(uint32_u *)v4, *(uint32_u *)v16, 8);
            if ((uint32_t)v17 != *(uint32_u *)v16) {
                *(uint32_u *)v16 = v17;
                v18 = *(uint64_u *)v8;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    *(uint64_u *)v8 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                }
            }
            a1->f0x14_32 = a1->f0x14_32 - (uint32_t)v10;
            v7 = v7 - 1;
            v6 = v6 - 8;
        continue_b14:
            v19 = v7 + 1;
            v6 = v6 + 8;
            v7 = v19;
        } while (v7 < *(int32_u *)v4);
        v2 = shadow_0;
    continue_b16:
        v20 = v2 + 1;
        shadow_0 = v20;
        v1 = v1 + 64;
        v2 = v20;
    } while (v2 < (int32_t)a1->f0x8_32);
    return;
}
