/* class_142011168::vf14 @ 0x1413d3b30
 * name: class_142011168::vf14 (vtable); C name class_142011168__vf14
 * 193 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d3bc3 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011168 (slot 14, overrides class_1420107d0::vf14; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 14 of 0x142011168 vtable_142011168 [code]
 *   slot 14 of 0x142011a40 vtable_142011a40 [code]
 *   slot 14 of 0x142052d08 vtable_142052d08 [code]
 *   slot 14 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: i8@rax class_142011168__vf14(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0xd8_64, f0xe0_64 */

struct s_1413d3b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3b30_32) == 12, "");

// 0x1413d3b30 class_142011168__vf14 (193 bytes)
// likely: the result (heuristic)
int8_t class_142011168__vf14(struct class_142011168 *this)
{
    void *rax; // = rax at entry
    uint64_t v1, v2, v4, v5, v6;
    uint16_t v3;
    void *v7;

    v1 = this->f0x48_64;
    if (v1 != 0) {
        v2 = v1 & 0xfffffffffffff000;
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 10) >> 9;
        if (((uint8_t)v3 & 1) != 0) {
            return 1;
        }
        rax = (void *)(uint64_t)v3;
    }
    v4 = this->f0xe0_64;
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    do {
        rax = (void *)this->f0xd8_64;
        v7 = *(ptr_u *)(rax + v5);
        if (v7 == NULL) goto continue_b7;
        rax = (void *)VCALL(v7, 14)(v7) /* likely */;
        if ((uint8_t)(uint64_t)rax != 0) {
            return 1;
        }
    continue_b7:
        v6 = v6 + 1;
        v5 = v5 + 16;
    } while (v6 < v4);
    return 0;
}
