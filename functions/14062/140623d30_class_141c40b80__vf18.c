/* class_141c40b80::vf18 @ 0x140623d30
 * name: class_141c40b80::vf18 (vtable); C name class_141c40b80__vf18
 * 186 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140623d53 sub_140339260
 *   0x140623d5f sub_14033a3c0
 *   0x140623d77 sub_1403bd850
 * tail calls:
 *   sub_1403b22b0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141c3eab0 u"Engine.AudioDevice.ESoundClassName"
 * globals:
 *   0x1423de370 g_1423de370 read|write 8
 * class: class_141c40b80 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c40b80 vtable_141c40b80 [code]
 * interface:
 *   signature: void class_141c40b80__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c40b80; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_8 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140623d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623d30_32) == 124, "");

// 0x140623d30 class_141c40b80__vf18 (186 bytes)
// likely: that there is no result (heuristic)
void class_141c40b80__vf18(struct class_141c40b80 *this)
{
    void *v1, *v6;
    struct s_140623d30_32 *v2;
    uint64_t v3, v4, v5, v7;

    v1 = *(ptr_u *)&g_1423de370;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de370 = sub_140339260(u"Core");
        sub_14033a3c0();
        v1 = *(ptr_u *)&g_1423de370;
    }
    v2 = (struct s_140623d30_32 *)sub_1403bd850(v1, 0, u"Engine.AudioDevice.ESoundClassName", 0);
    if (v2 == NULL) {
        sub_1403b22b0(this); return;
    }
    v3 = v2->f0x70_64;
    v4 = this->f0x60_64;
    v5 = v3 + ((int64_t)(int32_t)v2->f0x78_32 << 3);
    v6 = (void *)v3;
    while ((uint64_t)v6 < v5) {
        if (*(uint64_u *)v6 != v4) goto continue_140623da5;
        v7 = (uint64_t)v6 - v3;
        if ((uint32_t)(v7 >> 3) == -1) break;
        this->f0x68_8 = (uint8_t)(v7 >> 3);
        sub_1403b22b0(this); return;
    continue_140623da5:
        v6 = v6 + 8;
    }
    this->f0x60_64 = 860;
    this->f0x68_8 = 0;
    sub_1403b22b0(this); return;
}
