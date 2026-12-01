/* sub_141374640 @ 0x141374640
 * 261 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374676 sub_141398710
 *   0x1413746a7 (indirect)
 *   0x1413746de (indirect)
 *   0x1413746fe sub_141397ea0
 *   0x141374729 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141374640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374640_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141374640_0) == 16, "");

struct s_141374640_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374640_32) == 12, "");

// 0x141374640 sub_141374640 (261 bytes)
// likely: that there is no result (heuristic)
void sub_141374640(struct s_141374640_0 *a1, void *a2)
{
    void *v1, *v4, *v5, *v7, *v9;
    uint64_t v2;
    uint32_t v3, v8;
    struct s_141374640_32 *v6;

    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_141398710(a2, 0xffffffffffffffff);
    }
    v3 = a1->f0x0_32 & 3;
    if (v3 == 0) {
        v4 = *(ptr_u *)&g_14251f348;
    } else if (v3 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        v4 = (void *)VCALL(v5, 15)(v5, a1) /* likely */;
    } else if (v3 != 2) {
        v4 = NULL;
    } else {
        v4 = (void *)a1->f0x8_64;
    }
    if (v2 != 0) {
        v6 = (struct s_141374640_32 *)VCALL(v4, 10)(v4, v2 + 16, 0) /* likely */;
        *(uint8_t *)((void *)v6 + v2 + 12) = 0;
        v6->f0x8_32 = 1;
        v6->f0x0_64 = v2;
    } else {
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
        v6 = (struct s_141374640_32 *)&g_1423a1470;
    }
    sub_141397ea0((void *)v6 + 12, a2, 0xffffffffffffffff);
    a1->f0x0_64 = (a1->f0x0_32 & 3) | (uint64_t)v6;
    v7 = v1 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v1) /* likely */;
    }
    return;
}
