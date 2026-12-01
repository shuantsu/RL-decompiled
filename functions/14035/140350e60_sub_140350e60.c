/* sub_140350e60 @ 0x140350e60
 * 257 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140350e9f (indirect)
 *   0x140350eea sub_1403c4d50
 *   0x140350f0c sub_1403963c0
 *   0x140350f21 sub_140324820
 *   0x140350f4f (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b60d10 u"Enable: '%s' is not a probe function"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140350e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140350e60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350e60_1) == 48, "");

struct s_140350e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140350e60_32 * */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* struct s_140350e60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350e60_0) == 88, "");

struct s_140350e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140350e60_33 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350e60_32) == 92, "");

struct s_140350e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350e60_33) == 308, "");

struct s_140350e60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350e60_34) == 308, "");

struct s_140350e60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350e60_35) == 12, "");

// 0x140350e60 sub_140350e60 (257 bytes)
// likely: that there is no result (heuristic)
void sub_140350e60(struct s_140350e60_0 *a1, struct s_140350e60_1 *a2)
{
    void *v1, *v8, *v9;
    uint64_t v2, v6, v7;
    uint32_t v3;
    struct s_140350e60_32 *v4;
    struct s_140350e60_35 *v5;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint64_u *)shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, shadow_1) /* likely */;
    v3 = *(uint32_u *)shadow_1 - 300;
    if (v3 <= 31) {
        v4 = (struct s_140350e60_32 *)a1->f0x20_64;
        if (v4 != NULL) {
            v4->f0x58_32 = v4->f0x58_32 | ((*(uint32_u *)(v4->f0x50_64 + 304) | *(uint32_u *)(a1->f0x50_64 + 304)) & ((uint32_t)1 << ((uint8_t)v3 & 0x1f)));
            goto L_b8;
        }
    }
    v5 = (struct s_140350e60_35 *)sub_1403c4d50(shadow_1, &local_18);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    sub_1403963c0(a2, u"Enable: '%s' is not a probe function", v6) /* likely */;
    local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
L_b8:
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    return;
}
