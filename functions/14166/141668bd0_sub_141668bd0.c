/* sub_141668bd0 @ 0x141668bd0
 * 192 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141668c09 sub_141640f40
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141668bd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141668bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141668bd0_33 * */
    uint8_t _pad_0x50[168];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668bd0_0) == 280, "");

struct s_141668bd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141668bd0_34 * */
    uint64_t f0x18_64; /* struct s_141668bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668bd0_32) == 32, "");

struct s_141668bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668bd0_33) == 48, "");

struct s_141668bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668bd0_34) == 36, "");

// 0x141668bd0 sub_141668bd0 (192 bytes)
// likely: that there is no result (heuristic)
void sub_141668bd0(struct s_141668bd0_0 *a1)
{
    uint64_t v1, v7;
    struct s_141668bd0_32 *v2;
    struct s_141668bd0_33 *v3;
    uint32_t v4, v5;
    void *v6;
    struct s_141668bd0_34 *v8;

    v1 = a1->f0xf8_64 - 1;
    if (*(uint8_t *)((uint64_t)((uint32_t)v1 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v1 >> 6 << 3))) != 0) {
        return;
    }
    v2 = (struct s_141668bd0_32 *)sub_141640f40();
    v3 = (struct s_141668bd0_33 *)a1->f0x48_64;
    a1->f0x48_64 = (uint64_t)&v3->f0x20_32;
    if ((uint64_t)v3 == 0xffffffffffffffe0) {
        return;
    }
    v3->f0x20_32 = v2->f0x0_32;
    v3->f0x28_64 = v2->f0x8_64;
    *(uint128_u *)((void *)v3 + 48) = *(uint128_u *)&v2->f0x10_64;
    v4 = v2->f0x0_32;
    v5 = v4 & 0x1f;
    if (v5 < 10) {
        return;
    }
    if (((uint8_t)(v4 >> 9) & 1) != 0) {
        v6 = (void *)v2->f0x8_64;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        return;
    }
    if (v5 == 10) {
        v7 = v2->f0x10_64 + 24;
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    } else {
        if (v5 < 11) {
            return;
        }
        if (v5 < 16) {
            v8 = (struct s_141668bd0_34 *)v2->f0x10_64;
        } else {
            if (v5 > 17) {
                return;
            }
            v8 = (struct s_141668bd0_34 *)v2->f0x18_64;
        }
        if (v8 != NULL) {
            v8->f0x20_32 = (v8->f0x20_32 + 1) & 0x8fbfffff;
            return;
        }
    }
    return;
}
