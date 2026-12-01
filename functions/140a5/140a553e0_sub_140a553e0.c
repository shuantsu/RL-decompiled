/* sub_140a553e0 @ 0x140a553e0
 * 225 bytes, 3 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a553f7 sub_14038f5c0
 *   0x140a55413 class_141ba3ad8::class_141ba3ad8
 *   0x140a55440 sub_140944700
 *   0x140a55462 sub_140437af0
 *   0x140a55488 sub_1405674f0
 *   0x140a55498 sub_1409af180
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d27090 u"PixelCenterOffset"
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141d27018 g_141d27018 stored
 *   0x141d27080 g_141d27080 stored
 * interface:
 *   signature: void sub_140a553e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a553e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a553e0_0) == 48, "");

struct s_140a553e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[696];
    uint32_t f0x2e8_32;
    uint16_t f0x2ec_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a553e0_32) == 750, "");

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a553e0 sub_140a553e0 (225 bytes)
// likely: that there is no result (heuristic)
void sub_140a553e0(struct s_140a553e0_0 *a1)
{
    struct s_140a553e0_32 *v1;
    void *v2;

    v1 = (struct s_140a553e0_32 *)sub_14038f5c0(752) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
    v1->f0x0_64 = (uint64_t)&g_141b8bc80;
    v1->f0x28_64 = (uint64_t)&g_141b8bce8;
    sub_140944700((void *)v1 + 280, a1->f0x28_64, a1->f0x18_64, 0) /* likely */;
    v1->f0x0_64 = (uint64_t)&g_141d27018;
    v1->f0x28_64 = (uint64_t)&g_141d27080;
    v2 = (void *)v1 + 320;
    sub_140437af0(v2);
    v1->f0x2e8_32 = 0;
    v1->f0x2ec_16 = 0;
    sub_1405674f0((void *)v1 + 744, a1->f0x18_64, u"PixelCenterOffset");
    sub_1409af180(v2, a1->f0x18_64);
    return;
}
