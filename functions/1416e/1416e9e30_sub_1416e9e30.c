/* sub_1416e9e30 @ 0x1416e9e30
 * 172 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9e8f sub_1416e1df0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416e9e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e9e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[4016];
    uint64_t f0x1090_64; /* struct s_1416e9e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9e30_0) == 4248, "");

struct s_1416e9e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e9e30_0 * */
    uint8_t _pad_0x8[592];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9e30_32) == 608, "");

// 0x1416e9e30 sub_1416e9e30 (172 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e9e30(struct s_1416e9e30_0 *a1, void *a2)
{
    struct s_1416e9e30_32 *v1;
    uint64_t v2;
    bool v3;
    uint64_t local_18;
    uint8_t local_10;

    v1 = (struct s_1416e9e30_32 *)a1->f0x1090_64;
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = a1->f0xd8_64;
    v3 = v2 != 0;
    if (!v3 && a1->f0xd0_64 == v2) {
        return 0xffffffffffffffff;
    }
    local_18 = (uint64_t)v1;
    local_10 = 0;
    if (!v3) {
        v2 = a1->f0xd0_64;
    }
    sub_1416e1df0(a1, v2 + 240, &local_18, sub_1416eae90);
    if (local_10 != 0) {
        if (a2 != NULL) {
            *(ptr_u *)a2 = v1;
            v1->f0x0_64 = (uint64_t)a1;
        }
        return v1->f0x258_64;
    }
    a1->f0x1090_64 = 0;
    return 0xffffffffffffffff;
}
