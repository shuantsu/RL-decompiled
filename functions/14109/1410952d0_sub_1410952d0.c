/* sub_1410952d0 @ 0x1410952d0
 * 322 bytes, 24 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109534c (indirect)
 *   0x141095389 (indirect)
 *   0x141095390 void AK::MemoryMgr::Free(int, void*)
 *   0x1410953b8 sub_1410941b0
 *   0x1410953c4 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410953ff sub_14109c580
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f224a0 g_141f224a0 stored
 * class: class_141f224b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410952d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f224b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x70_64, f0x78_64, f0x88_64, f0x98_64 */

struct class_141f23690; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x68_32, f0x6c_32, f0x70_64 */

struct s_1410952d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1410952d0_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410952d0_32) == 32, "");

struct s_1410941b0_0; /* likely: accessed elsewhere (types.h) */

struct class_141f224a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_32, f0x24_32 */

// 0x1410952d0 sub_1410952d0 (322 bytes)
void sub_1410952d0(struct class_141f224b0 *this, int32_t a2, void *a3)
{
    struct class_141f23690 *v1;
    struct s_1410952d0_32 *v2, *v3, *v4;
    struct class_141f224a0 *v5;
    uint32_t v6, v7;

    v1 = (struct class_141f23690 *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    while (v1->f0x50_64 != (uint64_t)a3) {
        v1 = (struct class_141f23690 *)v1->f0x70_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1410952d0_32 *)this->f0x78_64;
    v3 = NULL;
    while (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 1)(v2) /* likely */ != 2 || (int32_t)v2->f0x10_32 < a2 || v2->f0x18_64 != (uint64_t)v1) {
            v3 = v2;
            v2 = (struct s_1410952d0_32 *)v2->f0x8_64;
        } else {
            v4 = (struct s_1410952d0_32 *)v2->f0x8_64;
            if ((uint64_t)v2 != this->f0x78_64) {
                v3->f0x8_64 = (uint64_t)v4;
            } else {
                this->f0x78_64 = (uint64_t)v4;
            }
            if ((uint64_t)v2 == this->f0x70_64) {
                this->f0x70_64 = (uint64_t)v3;
            }
            VCALL(v2, 0)(v2, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
            v2 = v4;
        }
    }
    sub_1410941b0(this->f0x10_64, this->f0x88_64);
    v5 = (struct class_141f224a0 *)AK__MemoryMgr__Malloc(0, 40) /* likely */;
    if (v5 != NULL) {
        v6 = v1->f0x68_32;
        v7 = v1->f0x6c_32;
        v5->vt = (void *)&g_141f224a0;
        v5->f0x10_32 = a2;
        v5->f0x18_64 = (uint64_t)v1;
        v5->f0x20_32 = v7;
        v5->f0x24_32 = v6;
        sub_14109c580((void *)this + 104, v5);
    }
    return;
}
