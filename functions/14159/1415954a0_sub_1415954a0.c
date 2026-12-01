/* sub_1415954a0 @ 0x1415954a0
 * 159 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415954bf (indirect)
 *   0x1415954d4 (indirect)
 *   0x1415954eb sub_1413bcfd0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415954a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415952c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1415954a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415954a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415954a0_0) == 104, "");

struct s_1415954a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415954a0_32) == 280, "");

struct s_1415954a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415954a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415954a0_33) == 64, "");

struct s_1415954a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415954a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415954a0_34) == 32, "");

struct s_1415954a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bcfd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415954a0_35) == 72, "");

struct s_1413bcfd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415954a0 sub_1415954a0 (159 bytes)
// likely: the result (heuristic)
void *sub_1415954a0(struct s_1415954a0_0 *a1, uint32_t a2)
{
    struct s_1415954a0_32 *v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v7;
    uint32_t v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415954a0_32 *)a1->f0x60_64;
    v2 = (void *)v1->f0x110_64;
    if ((uint32_t)VCALL(v2, 4)(v2) /* likely */ != 2) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    shadow_0 = 0;
    v4 = sub_1413bcfd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VTCALL(v3, 67)(v1) /* likely */ + 56) + 24) + 64), &shadow_0);
    v5 = shadow_0;
    if (v5 == 0) {
        return NULL;
    }
    v6 = (void *)(v4 + 16);
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)v6;
        if (a2 >= v8 && a2 < v8 + *(uint32_u *)(v6 + 4)) break;
        v7 = v7 + 1;
        if (v7 >= v5) {
            return NULL;
        }
        v6 = v6 + 56;
    }
    return v6 - 16;
}
