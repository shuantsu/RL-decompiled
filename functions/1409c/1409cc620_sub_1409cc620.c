/* sub_1409cc620 @ 0x1409cc620
 * 167 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cc66d sub_1409d4760
 *   0x1409cc6ac sub_140a0d160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409cc620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140a0d160_2; /* likely: accessed elsewhere (types.h) */

struct s_140a0d160_1; /* likely: accessed elsewhere (types.h) */

struct s_1409cc620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1409cc620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc620_0) == 48, "");

struct s_140a0d160_0; /* likely: accessed elsewhere (types.h) */

struct s_1409cc620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc620_32) == 28, "");

// 0x1409cc620 sub_1409cc620 (167 bytes)
// likely: that there is no result (heuristic)
void sub_1409cc620(struct s_1409cc620_0 *a1, struct s_140a0d160_1 *a2, struct s_140a0d160_2 *a3, void *a4, uint32_t a5)
{
    struct s_140a0d160_0 *v1;
    struct s_1409cc620_32 *v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    local_18 = 0;
    local_38 = 0;
    local_28 = 0;
    v1 = (struct s_140a0d160_0 *)sub_1409d4760(a1, 0, 0, 0, 44, &local_38);
    v2 = (struct s_1409cc620_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = v2->f0x18_32;
    }
    sub_140a0d160(v1, a2, a3, a4, v3, 0, a5);
    return;
}
