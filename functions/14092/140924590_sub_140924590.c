/* sub_140924590 @ 0x140924590
 * 422 bytes, 27 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409245f5 (indirect)
 *   0x14092461f sub_140324c10
 *   0x14092463e sub_140324820
 *   0x140924666 (indirect)
 *   0x14092467e sub_140324820
 *   0x14092469c sub_140324820
 *   0x1409246da memmove (import)
 *   0x1409246f5 sub_1402d7bd0
 *   0x140924719 sub_140324c10
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140924590(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140924590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140924590_0) == 16, "");

struct s_140924590_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140924590_32) == 32, "");

// 0x140924590 sub_140924590 (422 bytes)
// likely: that there is no result (heuristic)
void sub_140924590(struct s_140924590_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v12, v14, v18, v19, v21, v24;
    int32_t v2, v23;
    void *v7, *v8, *v9, *v10, *v11, *v13, *v17;
    struct s_140924590_32 *v15;
    uint32_t v16, v20, v22;

    v1 = a2;
    v2 = a3 + v1;
    v3 = v1 << 6;
    if (a2 < v2) {
        v4 = v3;
        v5 = v2 - v1;
        do {
            v6 = v4 + a1->f0x0_64;
            v7 = (void *)(v6 + 40);
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1) /* likely */;
            }
            *(uint64_u *)v7 = 0;
            v9 = (void *)(v6 + 56);
            *(uint32_u *)v9 = 0;
            v10 = (void *)(v6 + 60);
            if (*(uint32_u *)v10 != 0) {
                *(uint32_u *)v10 = 0;
                v11 = (void *)(v6 + 48);
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    *(uint64_u *)v11 = sub_140324c10(v12, 0, 8) /* likely */;
                }
            }
            *(uint64_u *)v9 = 0;
            v13 = (void *)(v6 + 48);
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                *(uint64_u *)v13 = 0;
            }
            v15 = *(ptr_u *)(v6 + 32);
            if (v15 != NULL) {
                v16 = v15->f0x1c_32;
                v15->f0x1c_32 = v16 - 1;
                if (v16 == 1) {
                    VCALL(v15, 10)(v15) /* likely */;
                }
            }
            *(uint64_u *)(v6 + 24) = 0;
            v17 = (void *)(v6 + 16);
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            *(uint64_u *)(v6 + 8) = 0;
            v19 = *(uint64_u *)v6;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            v4 = v4 + 64;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v20 = a1->f0x8_32 - a2;
    if (v20 != (uint32_t)a3) {
        v21 = a1->f0x0_64;
        memmove(v21 + v3, v21 + ((int64_t)v2 << 6), (int64_t)(int32_t)(v20 - (uint32_t)a3) << 6) /* likely */;
    }
    v22 = a1->f0x8_32 - (uint32_t)a3;
    a1->f0x8_32 = v22;
    if (a4 == 0) {
        return;
    }
    v23 = (uint32_t)sub_1402d7bd0(v22, a1->f0xc_32, 64);
    if ((uint32_t)v23 != a1->f0xc_32) {
        a1->f0xc_32 = v23;
        v24 = a1->f0x0_64;
        if (v24 != 0 || v23 >= 1) {
            a1->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 << 6), 8) /* likely */;
        }
    }
    return;
}
