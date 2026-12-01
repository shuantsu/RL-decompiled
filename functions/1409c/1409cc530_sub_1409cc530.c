/* sub_1409cc530 @ 0x1409cc530
 * 235 bytes, 4 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cc580 sub_1409d4760
 *   0x1409cc5fd sub_140a0d160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409cc530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409cc530_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc530_2) == 8, "");

struct s_1409cc530_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc530_1) == 8, "");

struct s_1409cc530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1409cc530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc530_0) == 48, "");

struct s_140a0d160_0; /* likely: accessed elsewhere (types.h) */

struct s_1409cc530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc530_32) == 28, "");

// 0x1409cc530 sub_1409cc530 (235 bytes)
// likely: that there is no result (heuristic)
void sub_1409cc530(struct s_1409cc530_0 *a1, struct s_1409cc530_1 *a2, struct s_1409cc530_2 *a3, void *a4, uint32_t a5)
{
    struct s_140a0d160_0 *v1;
    struct s_1409cc530_32 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint128_t local_30;
    uint128_t local_20;
    uint32_t local_10;

    local_10 = 0;
    local_30 = 0;
    local_20 = 0;
    v1 = (struct s_140a0d160_0 *)sub_1409d4760(a1, 0, 0, 0, 44, &local_30);
    v2 = (struct s_1409cc530_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = v2->f0x18_32;
    }
    v4 = a3->f0x4_32;
    local_48 = a3->f0x0_32;
    local_38 = a2->f0x4_32;
    v5 = a5;
    local_44 = v4;
    local_3c = a2->f0x0_32;
    local_40 = 0;
    local_34 = 0;
    sub_140a0d160(v1, &local_3c, &local_48, a4, v3, v5, 0);
    return;
}
