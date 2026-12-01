/* sub_140ffdb20 @ 0x140ffdb20
 * 200 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffdb71 (indirect)
 *   0x140ffdb8e sub_140ffc4a0
 *   0x140ffdb95 sub_140ffb740
 *   0x140ffdbb4 sub_140ffdd30
 *   0x140ffdbda (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffdb20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffdb20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ffdb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[32];
    uint64_t f0xd8_64; /* struct s_140ffdb20_32 * */
    uint8_t _pad_0xe0[16];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdb20_0) == 244, "");

struct s_140ffdb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ffdb20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdb20_32) == 32, "");

struct s_140ffdb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[424];
    uint64_t f0x1d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdb20_33) == 472, "");

struct s_140ffdb20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdb20_34) == 24, "");

// 0x140ffdb20 sub_140ffdb20 (200 bytes)
// likely: that there is no result (heuristic)
void sub_140ffdb20(struct s_140ffdb20_0 *a1, uint64_t a2)
{
    struct s_140ffdb20_32 *v1;
    struct s_140ffdb20_33 *v2;
    void *v3;
    uint64_t v4;
    struct s_140ffdb20_34 *v5;
    uint32_t v6;
    uint64_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if ((uint32_t)a2 == -1) {
        return;
    }
    if (a1->f0xf0_32 == 0) {
        return;
    }
    v1 = (struct s_140ffdb20_32 *)a1->f0xd8_64;
    local_18 = 0;
    v2 = (struct s_140ffdb20_33 *)v1->f0x18_64;
    v3 = (void *)v2->f0x1d0_64;
    VCALL(v3, 53)(v3, a2, &local_18, v2->f0x20_64) /* likely */;
    if (local_18 == 0) {
        v4 = sub_140ffb740((void *)a1 + 176, (uint8_t)a2);
    } else {
        v4 = sub_140ffc4a0((void *)a1 + 176, (uint8_t)a2, shadow_1);
    }
    if (v4 != 0) {
        sub_140ffdd30(a1, (uint32_t)((v4 - a1->f0xb0_64) >> 4), &local_18);
    }
    v5 = (struct s_140ffdb20_34 *)local_18;
    if (v5 != NULL) {
        v6 = v5->f0x14_32;
        v5->f0x14_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 3)(v5) /* likely */;
        }
    }
    return;
}
