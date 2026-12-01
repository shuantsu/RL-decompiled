/* sub_14127d150 @ 0x14127d150
 * 244 bytes, 3 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127d15b __chkstk
 *   0x14127d184 sub_141215590
 *   0x14127d1b5 sub_141215590
 *   0x14127d1e6 sub_141215590
 *   0x14127d214 sub_141215300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c780 "st-phase"
 *   0x141f9c790 "st-type"
 *   0x141f9c798 "st-desc"
 * interface:
 *   signature: void sub_14127d150(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14127d020_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14127d150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d150_0) == 152, "");

struct s_14127d150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d150_32) == 40, "");

struct s_14127d150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d150_33) == 40, "");

struct s_14127d150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d150_34) == 40, "");

struct s_14127d150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d150_35) == 40, "");

// 0x14127d150 sub_14127d150 (244 bytes)
// likely: that there is no result (heuristic)
void sub_14127d150(struct s_14127d150_0 *a1)
{
    uint64_t v1;
    struct s_14127d150_32 *v2;
    struct s_14127d150_33 *v3;
    struct s_14127d150_34 *v4;
    struct s_14127d150_35 *v5;
    void *v6;
    uint8_t local_38[48];

    __chkstk();
    if (a1->f0x18_64 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14127d150_32 *)sub_141215590(local_38, "st-phase", a1->f0x0_64, 0);
        *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)v2;
        *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)v2 + 16);
        a1->f0x40_64 = v2->f0x20_64;
        v3 = (struct s_14127d150_33 *)sub_141215590(local_38, "st-type", a1->f0x8_64, 0);
        *(uint128_u *)((void *)a1 + 72) = *(uint128_u *)v3;
        *(uint128_u *)((void *)a1 + 88) = *(uint128_u *)((void *)v3 + 16);
        a1->f0x68_64 = v3->f0x20_64;
        v4 = (struct s_14127d150_34 *)sub_141215590(local_38, "st-desc", a1->f0x10_64, 0);
        *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)v4;
        *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)v4 + 16);
        a1->f0x90_64 = v4->f0x20_64;
        v1 = 3;
    }
    v5 = (struct s_14127d150_35 *)sub_141215300(local_38);
    v6 = (void *)a1 + v1 * 40;
    *(uint128_u *)(v6 + 32) = *(uint128_u *)v5;
    *(uint128_u *)(v6 + 48) = *(uint128_u *)((void *)v5 + 16);
    *(uint64_u *)(v6 + 64) = v5->f0x20_64;
    return;
}
