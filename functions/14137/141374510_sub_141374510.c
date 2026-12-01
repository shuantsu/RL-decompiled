/* sub_141374510 @ 0x141374510
 * 255 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374570 (indirect)
 *   0x1413745a7 (indirect)
 *   0x1413745c7 memcpy (import)
 *   0x1413745f1 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141374510(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141374510_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141374510_0) == 16, "");

struct s_141374510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374510_1) == 16, "");

struct s_141374510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374510_32) == 12, "");

// 0x141374510 sub_141374510 (255 bytes)
// likely: that there is no result (heuristic)
void sub_141374510(struct s_141374510_0 *a1, struct s_141374510_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1, v3;
    void *v2, *v5, *v6, *v8, *v10;
    uint32_t v4, v9;
    struct s_141374510_32 *v7;

    v1 = a2->f0x0_64;
    v2 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v3 = a2->f0x8_64;
    v4 = a1->f0x0_32 & 3;
    if (v4 == 0) {
        v5 = *(ptr_u *)&g_14251f348;
    } else if (v4 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        v5 = (void *)VCALL(v6, 15)(v6, a1, r8, 0) /* likely */;
    } else if (v4 != 2) {
        v5 = NULL;
    } else {
        v5 = (void *)a1->f0x8_64;
    }
    if (v3 != 0) {
        v7 = (struct s_141374510_32 *)VCALL(v5, 10)(v5, v3 + 16, 0) /* likely */;
        *(uint8_t *)((void *)v7 + v3 + 12) = 0;
        v7->f0x8_32 = 1;
        v7->f0x0_64 = v3;
    } else {
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
        v7 = (struct s_141374510_32 *)&g_1423a1470;
    }
    memcpy((void *)v7 + 12, v1 != 0 ? v1 : (uint64_t)&g_141f45ceb, v3) /* likely */;
    a1->f0x0_64 = (a1->f0x0_32 & 3) | (uint64_t)v7;
    v8 = v2 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v2) /* likely */;
    }
    return;
}
