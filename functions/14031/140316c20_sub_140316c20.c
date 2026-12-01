/* sub_140316c20 @ 0x140316c20
 * 174 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140316c3d sub_140319400
 *   0x140316c89 sub_1403010a0
 *   0x140316cb2 sub_140316110
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140316c20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140316c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316c20_0) == 88, "");

// 0x140316c20 sub_140316c20 (174 bytes)
// likely: the result (heuristic)
int32_t sub_140316c20(struct s_140316c20_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        sub_140319400(a1, &shadow_2, a2);
        v1 = shadow_2;
        if (v1 != -1) {
            v2 = a1->f0x0_64 + (int64_t)v1 * 24;
            v3 = v2 == 0 ? 0 : v2 + 8;
            if (v3 != 0) {
                return *(uint32_u *)v3;
            }
        }
    }
    v4 = sub_1403010a0((void *)a1 + 80, 1);
    v5 = (void *)a1->f0x50_64;
    local_18 = (uint64_t)a2;
    local_10 = v4;
    *(ptr_u *)(v5 + ((int64_t)(int32_t)v4 << 3)) = a2;
    sub_140316110(a1, &shadow_2, &local_18, 0);
    return v4;
}
