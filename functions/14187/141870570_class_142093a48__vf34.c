/* class_142093a48::vf34 @ 0x141870570
 * name: class_142093a48::vf34 (vtable); C name class_142093a48__vf34
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\Joint.cpp
 * 226 bytes, 16 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418705ab sub_141748260
 *   0x1418705f8 sub_141872610
 *   0x141870636 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142093e10 "Joint::setLimitPoint: Joint is broken. Broken joints can't b..."
 *   0x142093e60 "..\\..\\Core\\Common\\src\\Joint.cpp"
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255b970 g_14255b970 write 8
 * class: class_142093a48 (slot 34, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 34 of 0x142093a48 vtable_142093a48 [code]
 *   slot 34 of 0x142097020 vtable_142097020 [code]
 *   slot 34 of 0x142097438 vtable_142097438 [code]
 *   slot 34 of 0x142097848 vtable_142097848 [code]
 *   slot 34 of 0x142097c68 vtable_142097c68 [code]
 *   slot 34 of 0x142098088 vtable_142098088 [code]
 *   slot 34 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 34 of 0x142098900 vtable_142098900 [code]
 *   slot 34 of 0x142098d38 vtable_142098d38 [code]
 *   slot 34 of 0x142099160 vtable_142099160 [code]
 *   slot 34 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf34(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x160_64, f0x168_64 */

struct s_141870570_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870570_1) == 12, "");

struct s_141872610_0; /* likely: accessed elsewhere (types.h) */

struct s_141870570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870570_32) == 32, "");

// 0x141870570 class_142093a48__vf34 (226 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf34(struct class_142093a48 *this, struct s_141870570_1 *a2, uint8_t a3)
{
    bool v1;
    struct s_141872610_0 *v2;
    uint64_t v3;
    struct s_141870570_32 *v4;
    void *v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (((uint8_t)this->f0x38_32 & 0x18) != 16) {
        v1 = a3 == 0;
        if (v1) {
            this->f0x38_32 = this->f0x38_32 | 2;
            v2 = (struct s_141872610_0 *)this->f0x160_64;
        } else {
            this->f0x38_32 = this->f0x38_32 & 0xfffffffd;
            v2 = (struct s_141872610_0 *)this->f0x168_64;
        }
        this->f0x28_64 = (uint64_t)v2;
        if (v1) {
            v3 = this->f0x168_64;
        } else {
            v3 = this->f0x160_64;
        }
        this->f0x30_64 = v3;
        if (v2 == NULL) {
            this->f0x10_32 = a2->f0x0_32;
            this->f0x14_32 = a2->f0x4_32;
            this->f0x18_32 = a2->f0x8_32;
        } else {
            sub_141872610(v2, a2, (void *)this + 16);
        }
        while (this->f0x20_64 != 0) {
            v4 = (struct s_141870570_32 *)this->f0x20_64;
            this->f0x20_64 = v4->f0x18_64;
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v4) /* likely */;
        }
        *(uint64_u *)&g_14255b970 = 0;
    } else {
        sub_141748260(1, "..\\..\\Core\\Common\\src\\Joint.cpp", 490, 0, "Joint::setLimitPoint: Joint is broken. Broken joints can't be manipulated!");
    }
    return;
}
