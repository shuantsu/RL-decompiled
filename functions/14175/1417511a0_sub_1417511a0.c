/* sub_1417511a0 @ 0x1417511a0
 * 361 bytes, 9 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141751261 (indirect)
 *   0x141751283 (indirect)
 *   0x14175129f (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420711e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417511a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_64, f0x38_64, f0x40_64, f0x50_64, f0x58_64, f0x68_64, f0x70_64, f0x80_64, f0x88_64, f0x98_64, f0xa0_64, f0x388_64, f0x390_64, … (21 in all) */

struct s_1417511a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417511a0_32) == 56, "");

// 0x1417511a0 sub_1417511a0 (361 bytes)
// likely: that there is no result (heuristic)
void sub_1417511a0(struct class_1420711e8 *this)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v6;
    struct s_1417511a0_32 *v3;
    void *v5, *v7, *v8;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->f0x3c8_32 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x10_64 = this->f0x8_64;
    this->f0x390_64 = this->f0x388_64;
    this->f0x58_64 = this->f0x50_64;
    this->f0x28_64 = this->f0x20_64;
    this->f0x40_64 = this->f0x38_64;
    this->f0x3a8_64 = this->f0x3a0_64;
    if ((uint32_t)((this->f0xa0_64 - this->f0x98_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            v3 = *(ptr_u *)(v2 + this->f0x98_64);
            if (v3 == NULL) goto continue_b7;
            v4 = v3->f0x20_64;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_1425578d0;
                VCALL(v5, 5)(v5, v4) /* likely */;
            }
            v3->f0x20_64 = 0;
            v3->f0x28_64 = 0;
            v3->f0x30_64 = 0;
            v6 = v3->f0x8_64;
            if (v6 != 0) {
                v7 = *(ptr_u *)&g_1425578d0;
                VCALL(v7, 5)(v7, v6) /* likely */;
            }
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v8 = *(ptr_u *)&g_1425578d0;
            VCALL(v8, 5)(v8, v3) /* likely */;
            *(uint64_u *)(v2 + this->f0x98_64) = 0;
        continue_b7:
            v9 = v1 + 1;
            v1 = v9;
        } while (v1 < (uint32_t)((this->f0xa0_64 - this->f0x98_64) >> 3));
    }
    this->f0xa0_64 = this->f0x98_64;
    this->f0x70_64 = this->f0x68_64;
    this->f0x88_64 = this->f0x80_64;
    return;
}
