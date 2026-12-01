/* class_142011a40::vf124 @ 0x1413e95f0
 * name: class_142011a40::vf124 (vtable); C name class_142011a40__vf124
 * 72 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e960b sub_1413cda30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011a40 (slot 124, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 124 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf124(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011168::vf65 at 0x1413d3763, through class_142011168::vf124 (vf124_Bytes)
 * virtual caller (likely): class_142011a40::vf94 at 0x1413e94e7, through class_142011a40::vf124 (vf124_Bytes)
 * virtual caller (likely): class_142011a40::vf65 at 0x1413e9a24, through class_142011a40::vf124 (vf124_Bytes)
 * virtual caller (likely): class_142011a40::vf76 at 0x1413ea2a5, through class_142011a40::vf124 (vf124_Bytes)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x130_64 */

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e95f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e95f0_32) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e95f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e95f0_33) == 108, "");

// 0x1413e95f0 class_142011a40__vf124 (72 bytes)
// likely: the result (heuristic)
uint64_t class_142011a40__vf124(struct class_142011a40 *this)
{
    struct s_1413cda30_0 *v1;
    struct s_1413e95f0_33 *v2;

    v1 = (struct s_1413cda30_0 *)this->f0x130_64;
    if (v1 != NULL) {
        v2 = (struct s_1413e95f0_33 *)sub_1413cda30(v1, *(uint64_u *)(this->f0x20_64 + 16));
        if (v2 != NULL) {
            return ((uint8_t)(v2->f0x6a_16 >> 10) & 1) != 0 ? (uint64_t)v2 : 0;
        }
    }
    return 0;
}
