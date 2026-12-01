/* sub_140ffeab0 @ 0x140ffeab0
 * 206 bytes, 18 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffead0 sub_140fa0810
 *   0x140ffead8 sub_140fa0680
 *   0x140ffeb28 sub_140fa0810
 *   0x140ffeb30 sub_140fa1570
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fe88 g_14238fe88 read 4
 * interface:
 *   signature: i64@rax sub_140ffeab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffeab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ffeab0_34 * */
    uint8_t _pad_0x10[208];
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeab0_0) == 226, "");

struct s_140ffeab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140ffeab0_33 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeab0_32) == 44, "");

struct s_140fa0680_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffeab0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeab0_33) == 20, "");

struct s_140ffeab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeab0_34) == 96, "");

struct s_140ffeab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffeab0_35) == 44, "");

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffeab0 sub_140ffeab0 (206 bytes)
// likely: the result (heuristic)
void *sub_140ffeab0(struct s_140ffeab0_0 *a1)
{
    struct s_140ffeab0_32 *v1;
    struct s_140ffeab0_33 *v2;
    void *v3, *v7, *v8;
    uint64_t v4;
    float v5, v9;
    struct s_140ffeab0_35 *v6;

    if (a1->f0xe1_8 == 0) {
        v1 = (struct s_140ffeab0_32 *)sub_140fa0680(sub_140fa0810());
    } else {
        v1 = (void *)a1 + 112;
    }
    v2 = (struct s_140ffeab0_33 *)v1->f0x20_64;
    v3 = (void *)v2 + (uint64_t)v1->f0x28_32 * 24;
    v4 = *(uint64_u *)(a1->f0x8_64 + 88);
    v5 = 0.0f;
    while (v2 != v3) {
        if (v2->f0x0_64 != v4 && v2->f0x8_32 != 0) {
            v5 = v5 + v2->f0x10_f32;
        }
        v2 = (void *)v2 + 24;
    }
    if (a1->f0xe0_8 == 0) {
        v6 = (struct s_140ffeab0_35 *)sub_140fa1570(sub_140fa0810());
    } else {
        v6 = (void *)a1 + 32;
    }
    v7 = (void *)v6->f0x20_64;
    v8 = v7 + (uint64_t)v6->f0x28_32 * 24;
    if (v7 == v8) {
        v9 = v5;
    } else {
        do {
            v9 = v5 + *(float_u *)(v7 + 16);
            v7 = v7 + 24;
            v5 = v9;
        } while (v7 != v8);
    }
    return v8;
}
