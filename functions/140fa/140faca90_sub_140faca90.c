/* sub_140faca90 @ 0x140faca90
 * 228 bytes, 17 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140facb0d sub_140fac3d0
 *   0x140facb32 sub_140fac1e0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140faca90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fac1e0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140faca90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faca90_0) == 32, "");

// 0x140faca90 sub_140faca90 (228 bytes)
// likely: that there is no result (heuristic)
void sub_140faca90(struct s_140faca90_0 *a1, uint64_t a2)
{
    uint32_t v1, v8, v10, v13;
    int32_t v2, v5;
    void *v3;
    uint64_t v4, v6, v11, v12;
    bool v7;
    int64_t v9;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = v1;
        v2 = 0;
        do {
            v5 = ((uint32_t)v4 >> 1) + v2;
            v6 = *(uint64_u *)(v3 + ((int64_t)v5 << 3));
            if (v6 == a2) {
                return;
            }
            v7 = v6 >= a2;
            v2 = v7 ? v2 : v5 + 1;
            v8 = (v7 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) >> 1;
            v4 = v8;
        } while (v8 != 0);
    }
    v9 = (int64_t)v2 << 3;
    if (a1->f0x10_64 + v9 == 0) {
        v10 = a1->f0x1c_32;
        if (v1 >= v10) {
            if (v10 != 0) {
                v11 = (v10 >> 1) + v10;
            } else {
                v11 = 1;
            }
            if ((uint8_t)sub_140fac1e0(a1, v11) == 0) {
                v12 = 0;
                goto L_b14;
            }
        }
        if (v1 >= a1->f0x1c_32) {
            v12 = 0;
        } else {
            v13 = a1->f0x18_32;
            a1->f0x18_32 = v13 + 1;
            v12 = a1->f0x10_64 + ((uint64_t)v13 << 3);
        }
    } else {
        v12 = sub_140fac3d0(a1, v9 >> 3);
    }
L_b14:
    if (v12 == 0) {
        return;
    }
    *(uint64_u *)v12 = a2;
    return;
}
