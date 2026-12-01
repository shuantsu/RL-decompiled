/* sub_140e5cb90 @ 0x140e5cb90
 * 282 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5cbee sub_1402d7bd0
 *   0x140e5cc0e sub_140324c10
 *   0x140e5cc6e (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e5cb90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5cb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5cb90_0) == 100, "");

// 0x140e5cb90 sub_140e5cb90 (282 bytes)
// likely: that there is no result (heuristic)
void sub_140e5cb90(struct s_140e5cb90_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v3, v4, v5, v6, v7, v14;
    void *v2, *v13;
    uint64_t v8, v9, v10, v12;
    uint32_t v11;

    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 != a2) goto continue_140e5cbcd;
            if (*(uint64_u *)(a1->f0x8_64 + ((int64_t)v3 << 4) + 8) == a3) {
                return;
            }
            goto L_b9;
        continue_140e5cbcd:
            v4 = v3 + 1;
            v2 = v2 + 16;
            v3 = v4;
        } while (v3 < v1);
    }
    v5 = a1->f0x14_32;
    v6 = v1 + 1;
    a1->f0x10_32 = v6;
    if (v6 > v5) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 16);
        a1->f0x14_32 = v7;
        v8 = a1->f0x8_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x8_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
        }
    }
    v9 = (int64_t)v1 << 4;
    *(uint128_u *)(a1->f0x8_64 + v9) = 0;
    *(uint64_u *)(a1->f0x8_64 + v9) = a2;
    v3 = v1;
L_b9:
    *(uint64_u *)(a1->f0x8_64 + ((int64_t)v3 << 4) + 8) = a3;
    if ((int32_t)a1->f0x60_32 < 1) {
        return;
    }
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = v10 + a1->f0x58_64;
        if (*(uint64_u *)v12 == 0) goto continue_b14;
        v13 = *(ptr_u *)(v12 + 8);
        if (v13 != NULL) {
            VCALL(v13, 2)(v13) /* likely */;
        }
    continue_b14:
        v14 = v11 + 1;
        if (v14 >= (int32_t)a1->f0x60_32) {
            return;
        }
        v10 = v10 + 16;
        v11 = v14;
    }
}
