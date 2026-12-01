/* class_142082e80::class_142082e80 @ 0x14181e510
 * name: class_142082e80::class_142082e80 (vtable); C name class_142082e80__ctor
 * 543 bytes, 25 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181e5b4 sub_1417c2b30
 *   0x14181e5c7 sub_1417c2b30
 *   0x14181e5d8 (indirect)
 *   0x14181e616 (indirect)
 *   0x14181e655 (indirect)
 *   0x14181e687 (indirect)
 *   0x14181e6b6 (indirect)
 *   0x14181e6d3 sub_14177bdf0
 *   0x14181e6ec (indirect)
 *   0x14181e700 class_142076bf0::~class_142076bf0
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142082e80 g_142082e80 addr|stored
 *   0x142082ee0 g_142082ee0 stored
 *   0x142082f48 g_142082f48 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142082e80 [likely: installs]
 * interface:
 *   signature: void class_142082e80__ctor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082e80; /* likely: a class, its layout is in types.h */

struct s_14181e510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181e510_32) == 92, "");

// 0x14181e510 class_142082e80__ctor (543 bytes)
// likely: that there is no result (heuristic)
void class_142082e80__ctor(struct class_142082e80 *this)
{
    void *v1, *v2, *v3, *v10, *v11, *v15, *v16, *v17, *v21, *v22, *v24, *v26, *v28;
    uint32_t v4, v8, v9, v12, v18;
    uint64_t v5, v6, v13, v14, v19, v20, v23, v25, v27;
    struct s_14181e510_32 *v7;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142082ee0;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_142082f48;
    v2 = (void *)this + 56;
    v3 = (void *)this + 48;
    v4 = (uint32_t)((*(uint64_u *)v2 - *(uint64_u *)v3) >> 3);
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = *(ptr_u *)(v5 + *(uint64_u *)v3);
            v8 = v7->f0x58_32;
            if (v8 == 1) {
                v9 = 277;
            } else if (v8 == 2) {
                v9 = 276;
            } else if (v8 == 3) {
                v9 = 278;
            } else {
                v9 = 279;
            }
            v10 = (void *)this + 160;
            sub_1417c2b30(*(uint64_u *)v10 + 112, 275);
            sub_1417c2b30(*(uint64_u *)v10 + 112, v9);
            VCALL(v7, 0)(v7, 1) /* likely */;
            v5 = v5 + 8;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    *(uint64_u *)v2 = *(uint64_u *)v3;
    v11 = *(ptr_u *)((void *)this + 112);
    v12 = *(uint32_u *)((void *)this + 108);
    if (v12 != 0) {
        v13 = v12;
        do {
            v14 = *(uint64_u *)v11;
            if (((uint8_t)v14 & 1) != 0) {
                v15 = *(ptr_u *)&g_1425578d0;
                VCALL(v15, 5)(v15, v14 & 0xfffffffffffffffe) /* likely */;
            }
            v11 = v11 + 8;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    v16 = (void *)this + 136;
    v17 = (void *)this + 128;
    v18 = (uint32_t)((*(uint64_u *)v16 - *(uint64_u *)v17) >> 3);
    if (v18 != 0) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = *(ptr_u *)&g_1425578d0;
            VCALL(v21, 5)(v21, *(uint64_u *)(v19 + *(uint64_u *)v17)) /* likely */;
            v19 = v19 + 8;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    *(uint64_u *)v16 = *(uint64_u *)v17;
    v22 = (void *)this + 168;
    v23 = *(uint64_u *)v22;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1425578d0;
        VCALL(v24, 5)(v24, v23) /* likely */;
    }
    *(uint64_u *)v22 = 0;
    *(uint64_u *)((void *)this + 176) = 0;
    *(uint64_u *)((void *)this + 184) = 0;
    v25 = *(uint64_u *)v17;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_1425578d0;
        VCALL(v26, 5)(v26, v25) /* likely */;
    }
    *(uint64_u *)v17 = 0;
    *(uint64_u *)v16 = 0;
    *(uint64_u *)((void *)this + 144) = 0;
    sub_14177bdf0((void *)this + 104);
    v27 = *(uint64_u *)v3;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_1425578d0;
        VCALL(v28, 5)(v28, v27) /* likely */;
    }
    *(uint64_u *)v3 = 0;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)((void *)this + 64) = 0;
    class_142076bf0__dtor((struct class_142076bf0 *)v1);
    this->vt = (void *)&g_142082e80;
    return;
}
