/* sub_1418c8390 @ 0x1418c8390
 * 226 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c83c3 (indirect)
 *   0x1418c83e5 (indirect)
 *   0x1418c8402 (indirect)
 *   0x1418c8427 (indirect)
 *   0x1418c843f sub_14177be50
 *   0x1418c8452 sub_14177be50
 * tail calls:
 *   sub_14177b890
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14209a840 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1418c8390(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a840; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x48_64, f0x5f8_64 */

// 0x1418c8390 sub_1418c8390 (226 bytes)
// likely: that there is no result (heuristic)
void sub_1418c8390(struct class_14209a840 *this, uint64_t a2)
{
    uint64_t v1, v4, v5;
    void *v2, *v3, *v6, *v7;

    if ((uint32_t)a2 > this->f0x2c_32) {
        v1 = this->f0x48_64;
        this->f0x2c_32 = (uint32_t)(a2 + 256) & 0xffffff00;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1425578d0;
            VCALL(v2, 5)(v2, v1) /* likely */;
            this->f0x48_64 = 0;
        }
        v3 = *(ptr_u *)&g_1425578d0;
        v4 = VCALL(v3, 2)(v3, (uint64_t)this->f0x2c_32 << 3, 280) /* likely */;
        v5 = this->f0x5f8_64;
        this->f0x48_64 = v4;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1425578d0;
            VCALL(v6, 5)(v6, v5) /* likely */;
            this->f0x5f8_64 = 0;
        }
        v7 = *(ptr_u *)&g_1425578d0;
        this->f0x5f8_64 = VCALL(v7, 2)(v7, (uint64_t)this->f0x2c_32 << 2, 279) /* likely */;
    }
    sub_14177be50((void *)this + 1360, this->f0x2c_32, this->f0x48_64);
    sub_14177be50((void *)this + 1384, this->f0x2c_32, this->f0x48_64);
    sub_14177b890((void *)this + 1536, this->f0x2c_32, this->f0x5f8_64); return;
}
