/* class_1420a52f0::vf55 @ 0x1419624a0
 * name: class_1420a52f0::vf55 (vtable); C name class_1420a52f0__vf55
 * source (likely, from 4 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\platform\PxcAlignedMalloc.h:47
 * 259 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419624ce sub_141983d70
 *   0x1419624e1 sub_141988f90
 *   0x141962509 sub_1417dc600
 *   0x14196252f sub_1417dc600
 *   0x141962558 sub_1417dc600
 *   0x14196257a sub_1417dc600
 * tail calls:
 *   sub_141936e90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3620 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * class: class_1420a52f0 (slot 55, overrides _purecall) [likely]
 * vtable slots:
 *   slot 55 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: void class_1420a52f0__vf55(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x24_32, f0x34_32, f0x44_32, f0x60_32, f0x68_64, f0x70_32, f0x78_64, f0x88_64, f0x90_64, f0xa0_64, f0x360_8 */

struct s_1419624a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8648];
    uint32_t f0x21c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419624a0_32) == 8652, "");

struct s_141983d70_0; /* likely: accessed elsewhere (types.h) */

// 0x1419624a0 class_1420a52f0__vf55 (259 bytes)
// likely: that there is no result (heuristic)
void class_1420a52f0__vf55(struct class_1420a52f0 *this)
{
    uint64_t v1;
    struct s_141983d70_0 *v2;

    if (this->f0x360_8 != 0) {
        v1 = this->f0x8_64 + 8648;
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    }
    v2 = (struct s_141983d70_0 *)this->f0xa0_64;
    if (v2 != NULL) {
        sub_141983d70(v2);
        this->f0xa0_64 = 0;
    }
    sub_141988f90((void *)this + 248);
    this->f0x34_32 = 0;
    this->f0x44_32 = 0;
    this->f0x24_32 = 0;
    if (this->f0x68_64 != 0) {
        sub_1417dc600();
        this->f0x68_64 = 0;
    }
    this->f0x60_32 = 0;
    if (this->f0x78_64 != 0) {
        sub_1417dc600();
        this->f0x78_64 = 0;
    }
    this->f0x70_32 = 0;
    if (this->f0x88_64 != 0) {
        sub_1417dc600();
    }
    if (this->f0x90_64 != 0) {
        sub_1417dc600();
    }
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    sub_141936e90(this->f0x8_64, this); return;
}
