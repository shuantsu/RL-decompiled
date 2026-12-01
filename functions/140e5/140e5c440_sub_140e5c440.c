/* sub_140e5c440 @ 0x140e5c440
 * 291 bytes, 19 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5c49a sub_1402d7bd0
 *   0x140e5c4bb sub_140324c10
 *   0x140e5c51e (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e5c440(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5c440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c440_0) == 100, "");

// 0x140e5c440 sub_140e5c440 (291 bytes)
// likely: that there is no result (heuristic)
void sub_140e5c440(struct s_140e5c440_0 *a1, uint64_t a2, float a3)
{
    int32_t v1, v3, v5, v6, v7, v16;
    void *v2, *v15;
    float v4;
    uint64_t v8, v9, v10, v11, v12, v14;
    uint32_t v13;

    v1 = a1->f0x20_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 != a2) goto continue_140e5c47b;
            v4 = *(float_u *)(a1->f0x18_64 + (int64_t)v3 * 12 + 8);
            if (f32_unordered(v4, a3)) goto L_b9;
            if (!f32_lessgreater(v4, a3)) {
                return;
            }
            goto L_b9;
        continue_140e5c47b:
            v5 = v3 + 1;
            v2 = v2 + 12;
            v3 = v5;
        } while (v3 < v1);
    }
    v6 = a1->f0x24_32;
    v7 = v1 + 1;
    a1->f0x20_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 12);
        a1->f0x24_32 = v8;
        v9 = a1->f0x18_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x18_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 2, 8) /* likely */;
        }
    }
    v10 = (int64_t)v1 * 12;
    v11 = a1->f0x18_64 + v10;
    *(uint64_u *)v11 = 0;
    *(uint32_u *)(v11 + 8) = 0;
    *(uint64_u *)(a1->f0x18_64 + v10) = a2;
    v3 = v1;
L_b9:
    *(float_u *)(a1->f0x18_64 + (int64_t)v3 * 12 + 8) = a3;
    if ((int32_t)a1->f0x60_32 < 1) {
        return;
    }
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = v12 + a1->f0x58_64;
        if (*(uint64_u *)v14 == 0) goto continue_b14;
        v15 = *(ptr_u *)(v14 + 8);
        if (v15 != NULL) {
            VCALL(v15, 3)(v15) /* likely */;
        }
    continue_b14:
        v16 = v13 + 1;
        if (v16 >= (int32_t)a1->f0x60_32) {
            return;
        }
        v12 = v12 + 16;
        v13 = v16;
    }
}
