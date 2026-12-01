/* sub_140f44960 @ 0x140f44960
 * 187 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f44980 sub_140f4d240
 *   0x140f4498a sub_1403378d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f44960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f44960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[20];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44960_32) == 144, "");

struct s_140f44960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[20];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44960_33) == 144, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f44960 sub_140f44960 (187 bytes)
// likely: the result (heuristic)
int32_t sub_140f44960(void *a1, void *a2)
{
    struct s_140f44960_32 *v1;
    struct s_140f44960_33 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v7, v8;
    bool v9;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = v1->f0x8c_32;
    v4 = v2->f0x8c_32;
    if (v3 != v4) {
        if (v3 != -1) {
            return v4 == -1 ? 1 : v4 - v3;
        }
        return v3;
    }
    sub_1403378d0(sub_140f4d240(), 0);
    v5 = v2->f0x68_64;
    v6 = v1->f0x68_64;
    v7 = v2->f0x70_64;
    v8 = v1->f0x70_64;
    v9 = v5 != v6;
    if (v9) {
        return ((uint64_t)(v5 >= v6) << 1) - 1;
    }
    if (v7 == v8) {
        return 0;
    }
    if (!v9) {
        return ((uint64_t)(v7 > v8) << 1) - 1;
    }
    return ((uint64_t)(v5 >= v6) << 1) - 1;
}
