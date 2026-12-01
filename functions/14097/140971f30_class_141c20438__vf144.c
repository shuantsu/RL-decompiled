/* class_141c20438::vf144 @ 0x140971f30
 * name: class_141c20438::vf144 (vtable); C name class_141c20438__vf144
 * 144 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140971f97 (indirect)
 * tail calls:
 *   sub_140980270
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 144, overrides class_141b7eaa0::vf144; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 144 of 0x141c20438 vtable_141c20438 [code]
 *   slot 144 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 144 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 144 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 144 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 144 of 0x141eda310 vtable_141eda310 [code]
 *   slot 144 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 144 of 0x141edb440 vtable_141edb440 [code]
 *   slot 144 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 144 of 0x141edc570 vtable_141edc570 [code]
 *   slot 144 of 0x141edce08 vtable_141edce08 [code]
 *   slot 144 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf144(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0xc9_8, f0xf8_8, f0x208_64, f0x2cb_8 */

struct s_140971f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971f30_32) == 528, "");

struct s_140971f30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971f30_33) == 153, "");

// 0x140971f30 class_141c20438__vf144 (144 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf144(struct class_141c20438 *this)
{
    uint32_t v1, v4;
    struct s_140971f30_33 *v2;
    bool v3;

    if ((this->f0xf8_8 & 0x10) != 0) {
        sub_140980270(this, (uint32_t)this->f0x2cb_8 & 1); return;
    }
    if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) == 0) {
        sub_140980270(this, (uint32_t)this->f0x2cb_8 & 1); return;
    }
    if (this->f0x78_32 == 0) {
        sub_140980270(this, (uint32_t)this->f0x2cb_8 & 1); return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(this->f0x70_64 + ((int64_t)(int32_t)v1 << 3));
        if (v2 == NULL || (v2->f0x98_8 & 1) == 0) goto continue_b9;
        v3 = this->f0xc9_8 != 9;
        if (v3 || (uint64_t)v2 == this->f0x208_64) {
            VCALL(v2, 88)(v2, v3) /* likely */;
        }
    continue_b9:
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < this->f0x78_32);
    sub_140980270(this, (uint32_t)this->f0x2cb_8 & 1); return;
}
