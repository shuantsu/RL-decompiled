/* sub_14180dfa0 @ 0x14180dfa0
 * 316 bytes, 10 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180dff4 class_142081468::class_142081468 (2)
 *   0x14180e007 (indirect)
 *   0x14180e011 (indirect)
 *   0x14180e01f (indirect)
 *   0x14180e066 (indirect)
 *   0x14180e092 (indirect)
 *   0x14180e0b4 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd5a80 g_141bd5a80 stored
 *   0x142081338 g_142081338 addr|stored
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14180dfa0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180dfa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180dfa0_0) == 192, "");

struct s_14180dfa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_14180dfa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180dfa0_32) == 64, "");

struct s_14180dfa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180dfa0_33) == 56, "");

// 0x14180dfa0 sub_14180dfa0 (316 bytes)
// likely: the result (heuristic)
uint64_t sub_14180dfa0(struct s_14180dfa0_0 *a1)
{
    uint32_t v1, v6;
    struct s_14180dfa0_32 *v2;
    struct s_14180dfa0_33 *v3;
    void *v4, *v5, *v9, *v11, *v13;
    uint64_t v7, v8, v10, v12;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
            v3 = (struct s_14180dfa0_33 *)v2->f0x38_64;
            v4 = (void *)v3->f0x30_64;
            class_142081468__ctor_2((struct class_142081468 *)v3);
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v3) /* likely */;
            VCALL(v4, 0)(v4) /* likely */;
            VCALL(v2, 13)(v2, 1) /* likely */;
            v6 = v1 + 1;
            v1 = v6;
        } while (v1 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
    }
    a1->f0xb8_64 = (uint64_t)&g_141bd5a80;
    a1->f0xa8_64 = (uint64_t)&g_142081338;
    v7 = a1->f0x80_64;
    if (v7 == 0) {
        v8 = (uint64_t)&g_142081338;
    } else {
        v9 = *(ptr_u *)&g_1425578d0;
        v8 = VCALL(v9, 5)(v9, v7) /* likely */;
    }
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    v10 = a1->f0x40_64;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1425578d0;
        v8 = VCALL(v11, 5)(v11, v10) /* likely */;
    }
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1425578d0;
        v8 = VCALL(v13, 5)(v13, v12) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return v8;
}
