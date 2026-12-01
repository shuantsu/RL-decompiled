/* class_141d678e8::vf81 @ 0x140ba18c0
 * name: class_141d678e8::vf81 (vtable); C name class_141d678e8__vf81
 * 225 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba193b sub_140398300
 *   0x140ba1949 class_141d67090::vf81
 *   0x140ba195a sub_1402d4220
 *   0x140ba196f sub_140324820
 *   0x140ba1988 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d64908 u"Received"
 *   0x141d64920 u"Sent"
 *   0x141d64930 u"File='%s', %s=%i "
 * globals:
 *   0x141d6492c g_141d6492c addr
 * class: class_141d678e8 (slot 81, overrides class_141d67090::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141d678e8 vtable_141d678e8 [code]
 * interface:
 *   signature: i64@rax class_141d678e8__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf84 at 0x140bb33cc, through class_141d67090::vf81
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct class_141d678e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0xa0_64, f0x2c0_32 */

struct s_140ba18c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2712];
    uint32_t f0xa98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba18c0_32) == 2716, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

// 0x140ba18c0 class_141d678e8__vf81 (225 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *class_141d678e8__vf81(struct class_141d678e8 *this, struct s_1402d4220_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v6, v7;
    struct s_140ba18c0_32 *v4, *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (this->f0x70_32 == 0) {
        v1 = this->f0x2c0_32;
        v2 = (void *)this + 176;
        v3 = (uint64_t)u"Sent";
    } else {
        v4 = (struct s_140ba18c0_32 *)this->f0xa0_64;
        if (v4 == NULL) {
            v1 = 0;
        } else {
            v1 = v4->f0xa98_32;
        }
        v5 = (struct s_140ba18c0_32 *)this->f0xa0_64;
        if (v5 == NULL) {
            v2 = (void *)&g_141d6492c;
            v3 = (uint64_t)u"Received";
        } else {
            v2 = (void *)v5 + 152;
            v3 = (uint64_t)u"Received";
        }
    }
    sub_140398300(&local_20, u"File='%s', %s=%i ", v2, v3, v1) /* likely */;
    sub_1402d4220(&local_20, a2, class_141d67090__vf81((struct class_141d67090 *)this, &local_30));
    local_28 = 0;
    v6 = local_30;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_30 = 0;
    }
    local_18 = 0;
    v7 = local_20;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return a2;
}
