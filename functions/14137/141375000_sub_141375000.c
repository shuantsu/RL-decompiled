/* sub_141375000 @ 0x141375000
 * 240 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141375054 (indirect)
 *   0x141375088 (indirect)
 *   0x1413750a8 memcpy (import)
 *   0x1413750d2 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141375000(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141375000_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375000_0) == 16, "");

struct s_141375000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375000_32) == 12, "");

// 0x141375000 sub_141375000 (240 bytes)
// likely: that there is no result (heuristic)
void sub_141375000(struct s_141375000_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v4, *v6, *v8;
    uint32_t v2, v7;
    struct s_141375000_32 *v5;

    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = a1->f0x0_32 & 3;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_14251f348;
    } else if (v2 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        v3 = (void *)VCALL(v4, 15)(v4, a1, a3, v2 - 1) /* likely */;
    } else if (v2 != 2) {
        v3 = NULL;
    } else {
        v3 = (void *)a1->f0x8_64;
    }
    if (a3 != 0) {
        v5 = (struct s_141375000_32 *)VCALL(v3, 10)(v3, a3 + 16, 0) /* likely */;
        *(uint8_t *)((void *)v5 + a3 + 12) = 0;
        v5->f0x8_32 = 1;
        v5->f0x0_64 = a3;
    } else {
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
        v5 = (struct s_141375000_32 *)&g_1423a1470;
    }
    memcpy((void *)v5 + 12) /* likely */;
    a1->f0x0_64 = (a1->f0x0_32 & 3) | (uint64_t)v5;
    v6 = v1 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v1) /* likely */;
    }
    return;
}
