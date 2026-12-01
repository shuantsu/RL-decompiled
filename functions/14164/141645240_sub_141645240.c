/* sub_141645240 @ 0x141645240
 * 255 bytes, 18 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416452d0 sub_14166b370
 *   0x1416452f9 strncmp (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200cb60 "Class"
 * interface:
 *   signature: i32@rax sub_141645240(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163b970_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141645240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141645240_32 * */
    uint64_t f0x20_64; /* struct s_141645240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645240_0) == 40, "");

struct s_141645240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141645240_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645240_32) == 152, "");

struct s_141645240_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645240_33) == 16, "");

struct s_141645240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[112];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645240_34) == 304, "");

struct s_141645240_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645240_35) == 40, "");

struct s_141645240_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645240_36) == 24, "");

// 0x141645240 sub_141645240 (255 bytes)
// likely: the result (heuristic)
int32_t sub_141645240(struct s_141645240_0 *a1)
{
    struct s_141645240_32 *v1;
    struct s_141645240_33 *v2;
    struct s_141645240_34 *v3;
    uint32_t v4;
    uint64_t v5, v6, v9;
    int32_t v7;
    struct s_141645240_36 *v8;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_141645240_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141645240_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141645240_34 *)v1->f0x90_64;
    v4 = (uint32_t)v2->f0x0_8 & 0xf;
    if (v4 == 0 || v4 == 6) {
        v5 = (int32_t)v2->f0xc_32;
    } else {
        v5 = *(int32_u *)(*(uint64_u *)(v3->f0x128_64 + ((int64_t)(int32_t)v2->f0xc_32 << 3)) + 36);
    }
    v6 = (v5 << 4) + v3->f0xb0_64;
    v7 = *(uint32_u *)v6;
    if (v7 != 0) {
        v8 = (struct s_141645240_36 *)(v3->f0x80_64 + (int64_t)v7 * 24);
    } else {
        v8 = (void *)v3 + 200;
    }
    sub_14166b370(v3->f0x68_64 + ((uint64_t)*(uint32_u *)(v6 + 8) << 3), &local_18);
    if (local_10 != 5) {
        return 0;
    }
    v9 = local_18;
    if (v9 != (uint64_t)"Class") {
        if (v9 == 0) {
            return 0;
        }
        if ((uint32_t)strncmp(v9, "Class", 5) /* likely */ != 0) {
            return 0;
        }
    }
    if ((v8->f0x0_32 & 0xfffffffb) == 0) {
        return v8->f0x10_64 == 0;
    }
    return 0;
}
