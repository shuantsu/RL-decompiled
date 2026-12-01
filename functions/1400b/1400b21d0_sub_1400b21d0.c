/* sub_1400b21d0 @ 0x1400b21d0
 * 472 bytes, 12 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b23b0
 * calls:
 *   0x1400b231c sub_140092130
 *   0x1400b233f sub_1400b1b70
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 * interface:
 *   signature: i64@rax sub_1400b21d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b21d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b21d0_2) == 44, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32 */

struct s_1400b21d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b21d0_0) == 44, "");

// 0x1400b21d0 sub_1400b21d0 (472 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400b21d0(struct s_1400b21d0_0 *a1, struct class_141fff7e0 *a2, struct s_1400b21d0_2 *a3)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    a2->vt = (void *)&g_141fff7e0;
    *(uint64_u *)((void *)a2 + 16) = 0x1fffffffffffffff;
    a2->f0x18_64 = 2;
    v1 = sub_140092130(16) /* likely */;
    a2->f0x20_64 = v1;
    a2->f0x28_32 = 0;
    *(uint128_u *)v1 = 0;
    sub_1400b1b70(a2, a1, a3);
    if (!((a1->f0x28_32 != 1) ^ (a3->f0x28_32 != 1))) {
        return a2;
    }
    v2 = a2->f0x28_32;
    if (v2 == 1) {
        a2->f0x28_32 = 1 - v2;
        return a2;
    }
    v3 = (void *)a2->f0x20_64;
    if (*(uint64_u *)v3 != 0) {
        a2->f0x28_32 = 1 - v2;
        return a2;
    }
    v4 = a2->f0x18_64;
    for (;;) {
        if (v4 == 0) {
            return a2;
        }
        v5 = v4 - 1;
        if (*(uint64_u *)(v3 + (v4 << 3) - 8) == 0) {
            v4 = v5;
        } else {
            break;
        }
    }
    if ((uint32_t)v5 == -1) {
        return a2;
    }
    a2->f0x28_32 = 1 - v2;
    return a2;
}
