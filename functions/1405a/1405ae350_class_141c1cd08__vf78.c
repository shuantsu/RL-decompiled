/* class_141c1cd08::vf78 @ 0x1405ae350
 * name: class_141c1cd08::vf78 (vtable); C name class_141c1cd08__vf78
 * 167 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c9460
 * calls:
 *   0x1405ae3a4 sub_14038f5c0
 *   0x1405ae3d8 class_141c2a990::class_141c2a990
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1438 g_1422b1438 read 4
 *   0x1422c3e38 g_1422c3e38 read 4
 *   0x1424fec10 g_1424fec10 read 4
 *   0x1424fec14 g_1424fec14 read 4
 * class: class_141c1cd08 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141c1cd08 vtable_141c1cd08 [code]
 * interface:
 *   signature: i64@rax class_141c1cd08__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ae350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae350_1) == 8, "");

struct class_141c1cd08; /* likely: a class, its layout is in types.h; fields used here: f0x12c_8, f0x140_32 */

struct class_141c2a990; /* likely: a class, its layout is in types.h */

// 0x1405ae350 class_141c1cd08__vf78 (167 bytes)
// likely: the result (heuristic)
uint64_t class_141c1cd08__vf78(struct class_141c1cd08 *this, struct s_1405ae350_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct class_141c2a990 *v3;
    struct class_141c2a990 *v4;

    if (a2 == NULL || (a2->f0x4_32 & 0x800) != 0) {
        if (*(uint32_u *)&g_1422c3e38 == 0 || *(uint32_u *)&g_1424fec10 != 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)&g_1424fec14 == 0;
        }
    } else {
        v1 = 0;
    }
    v2 = this->f0x12c_8;
    v3 = (struct class_141c2a990 *)sub_14038f5c0(336) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_141c2a990 *)class_141c2a990__ctor(v3, this, a2, *(uint32_u *)&g_1422b1438, v2, v1, this->f0x140_32 & 1);
    }
    return (uint64_t)v4;
}
