/* class_141cd0cc0::vf98 @ 0x140896c40
 * name: class_141cd0cc0::vf98 (vtable); C name class_141cd0cc0__vf98
 * 105 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140896c5c sub_1403ce9b0
 *   0x140896c68 sub_1403d4ab0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1424f21b8 g_1424f21b8 read|write 8
 * class: class_141cd0cc0 (slot 98, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 98 of 0x141cd0cc0 vtable_141cd0cc0 [code]
 * interface:
 *   signature: i32@rax class_141cd0cc0__vf98(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140896c40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140896c40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896c40_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140896c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140896c40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896c40_32) == 136, "");

// 0x140896c40 class_141cd0cc0__vf98 (105 bytes)
// likely: the result (heuristic)
int32_t class_141cd0cc0__vf98(uint64_t a1, struct s_140896c40_1 *a2)
{
    void *v1;
    struct s_140896c40_32 *v2;

    v1 = *(ptr_u *)&g_1424f21b8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f21b8 = sub_1403ce9b0(u"Core");
        sub_1403d4ab0();
        v1 = *(ptr_u *)&g_1424f21b8;
        if (v1 == NULL) {
            return 1;
        }
    }
    v2 = (struct s_140896c40_32 *)a2->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) {
            return 1;
        }
        v2 = (struct s_140896c40_32 *)v2->f0x80_64;
    }
    return 0;
}
