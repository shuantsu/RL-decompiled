/* class_142093a48::vf37 @ 0x141870870
 * name: class_142093a48::vf37 (vtable); C name class_142093a48__vf37
 * 82 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418708a6 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255b970 g_14255b970 write 8
 * class: class_142093a48 (slot 37, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 37 of 0x142093a48 vtable_142093a48 [code]
 *   slot 37 of 0x142097020 vtable_142097020 [code]
 *   slot 37 of 0x142097438 vtable_142097438 [code]
 *   slot 37 of 0x142097848 vtable_142097848 [code]
 *   slot 37 of 0x142097c68 vtable_142097c68 [code]
 *   slot 37 of 0x142098088 vtable_142098088 [code]
 *   slot 37 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 37 of 0x142098900 vtable_142098900 [code]
 *   slot 37 of 0x142098d38 vtable_142098d38 [code]
 *   slot 37 of 0x142099160 vtable_142099160 [code]
 *   slot 37 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf37(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141870870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870870_32) == 32, "");

// 0x141870870 class_142093a48__vf37 (82 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf37(struct class_142093a48 *this)
{
    struct s_141870870_32 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    while (this->f0x20_64 != 0) {
        v1 = (struct s_141870870_32 *)this->f0x20_64;
        this->f0x20_64 = v1->f0x18_64;
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1) /* likely */;
    }
    *(uint64_u *)&g_14255b970 = 0;
    return;
}
