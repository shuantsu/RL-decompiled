/* sub_14139d860 @ 0x14139d860
 * 130 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139d897 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139d860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139d860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14139d860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d860_0) == 88, "");

struct s_14139d860_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d860_1) == 16, "");

struct s_14139d860_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d860_32) == 16, "");

// 0x14139d860 sub_14139d860 (130 bytes)
// likely: that there is no result (heuristic)
void sub_14139d860(struct s_14139d860_0 *a1, struct s_14139d860_1 *a2)
{
    void *v1;
    struct s_14139d860_32 *v2, *v3;
    uint32_t v4, v5, v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x50_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        shadow_0 = 258;
        v2 = (struct s_14139d860_32 *)VCALL(v1, 14)(v1, a1, 16, &shadow_0) /* likely */;
        if (v2 != NULL) {
            v2->f0x0_64 = 0;
            v2->f0x8_64 = 0;
        }
        a1->f0x50_64 = (uint64_t)v2;
    }
    v3 = (struct s_14139d860_32 *)a1->f0x50_64;
    v4 = a2->f0xc_32;
    v5 = a2->f0x8_32;
    v6 = a2->f0x0_32;
    v3->f0x4_32 = a2->f0x4_32;
    v3->f0x8_32 = v5;
    v3->f0xc_32 = v4;
    v3->f0x0_32 = v6;
    return;
}
