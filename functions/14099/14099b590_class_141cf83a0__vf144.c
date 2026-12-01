/* class_141cf83a0::vf144 @ 0x14099b590
 * name: class_141cf83a0::vf144 (vtable); C name class_141cf83a0__vf144
 * 447 bytes, 28 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099b5d4 (indirect)
 *   0x14099b5fa (indirect)
 *   0x14099b657 sub_140999bc0
 *   0x14099b688 (indirect)
 *   0x14099b6bc (indirect)
 *   0x14099b6da (indirect)
 *   0x14099b6f3 (indirect)
 *   0x14099b71d (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141cf83a0 (slot 144, overrides class_141b7eaa0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141cf83a0 vtable_141cf83a0 [code]
 * interface:
 *   signature: void class_141cf83a0__vf144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf83a0; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_64, f0x278_64, f0x280_64, f0x288_8, f0x288_32 */

struct s_14099b590_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099b590_32) == 528, "");

struct s_14099b590_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099b590_33) == 528, "");

struct s_14099b590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099b590_34) == 120, "");

struct s_140999bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14099b590 class_141cf83a0__vf144 (447 bytes)
// likely: that there is no result (heuristic)
void class_141cf83a0__vf144(struct class_141cf83a0 *this)
{
    uint64_t rdx; // = rdx at entry
    struct s_14099b590_32 *v1, *v6;
    void *v2, *v4, *v8, *v9, *v12, *v13;
    struct s_14099b590_33 *v3, *v10;
    struct s_14099b590_34 *v5;
    uint32_t v7, v16, v17;
    uint64_t v11, v14, v15;

    v1 = (struct s_14099b590_32 *)this->f0x268_64;
    if ((void *)v1 == this) {
        this->f0x268_64 = 0;
        v1 = NULL;
    }
    if (this->f0x270_64 == (uint64_t)this) {
        this->f0x270_64 = 0;
    }
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        VCALL(v1, 144)(v1) /* likely */;
        rdx = __clobbered_rdx;
        v2 = *(ptr_u *)(this->f0x268_64 + 520);
    }
    v3 = (struct s_14099b590_33 *)this->f0x270_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        VCALL(v3, 144)(v3, rdx, 0) /* likely */;
        v4 = *(ptr_u *)(this->f0x270_64 + 520);
    }
    v5 = (struct s_14099b590_34 *)this->f0x278_64;
    if (v5 == NULL || (v2 == NULL && v4 == NULL)) {
        return;
    }
    sub_140999bc0(this->f0x280_64, v2, v4, v5, 0x3f800000, this, 0, 0);
    v6 = (struct s_14099b590_32 *)this->f0x268_64;
    v7 = this->f0x288_32;
    if (v6 == NULL) {
        v8 = NULL;
    } else {
        v9 = (void *)v6->f0x208_64;
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v8 = (void *)VCALL(v9, 141)(v9, *(uint64_u *)(this->f0x278_64 + 104)) /* likely */;
        }
    }
    v10 = (struct s_14099b590_33 *)this->f0x270_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = (void *)v10->f0x208_64;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v11 = VCALL(v12, 141)(v12, *(uint64_u *)(this->f0x278_64 + 112)) /* likely */;
        }
    }
    if (v8 == NULL || v11 == 0) {
        return;
    }
    v13 = (void *)VCALL(v8, 1)(v8) /* likely */;
    VCALL(v13, 42)(v13, v8, v11, /*out rax*/ &v14) /* likely */;
    v15 = *(uint64_u *)(*(uint64_u *)v13 + 328);
    if ((this->f0x288_8 & 1) == 0) {
        v16 = (uint32_t)v14 & 0xfffffffe;
    } else {
        v16 = (uint32_t)v14 | 1;
    }
    ((fn_t)v15)(v13, v8, v11, v16) /* likely */;
    v17 = this->f0x288_32;
    this->f0x288_32 = ((v17 ^ v7) & 1) ^ v17;
    return;
}
