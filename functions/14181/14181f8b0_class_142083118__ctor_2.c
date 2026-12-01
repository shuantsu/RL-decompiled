/* class_142083118::class_142083118 (2) @ 0x14181f8b0
 * name: class_142083118::class_142083118 (2) (vtable); C name class_142083118__ctor_2
 * 404 bytes, 18 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181f8d8 sub_1417a77e0
 *   0x14181f8e5 (indirect)
 *   0x14181f8ef sub_1417cfc80
 *   0x14181f92e (indirect)
 *   0x14181f938 (indirect)
 *   0x14181f94b (indirect)
 *   0x14181f955 (indirect)
 *   0x14181f96f (indirect)
 *   0x14181f97f (indirect)
 *   0x14181f989 (indirect)
 *   0x14181f99b (indirect)
 *   0x14181f9ab (indirect)
 *   0x14181f9bb (indirect)
 *   0x14181f9d8 (indirect)
 *   0x14181f9ec (indirect)
 *   0x14181f9f6 (indirect)
 *   0x14181fa03 (indirect)
 *   0x14181fa17 (indirect)
 *   0x14181fa22 (indirect)
 *   0x14181fa31 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142083118 g_142083118 arg|stored
 * constructor candidate of class_142083118 [likely: installs]
 * interface:
 *   signature: void class_142083118__ctor_2(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142083118; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32 */

struct s_1417cfc80_0; /* likely: accessed elsewhere (types.h) */

struct s_14181f8b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[436];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f8b0_32) == 448, "");

struct s_14181f8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f8b0_33) == 48, "");

// 0x14181f8b0 class_142083118__ctor_2 (404 bytes)
// likely: that there is no result (heuristic)
void class_142083118__ctor_2(struct class_142083118 *this)
{
    uint64_t r9; // = r9 at entry
    void *v1, *v3, *v6, *v7, *v9, *v10, *v12, *v14, *v15, *v16, *v18, *v19, *v20, *v22, *v23, *v25, *v26,
        *v27, *v28;
    struct s_1417cfc80_0 *v2;
    bool v4;
    struct s_14181f8b0_32 *v5, *v29;
    uint64_t v8, v11, v17;
    uint32_t v13, v21, v24;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142083118;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    v1 = (void *)this->f0x10_64;
    v2 = (struct s_1417cfc80_0 *)VCALL(v1, 1)(v1) /* likely */;
    sub_1417cfc80(v2, this->f0x28_32);
    v3 = (void *)this->f0x20_64;
    v4 = v3 == NULL;
    if (!v4) {
        *(uint8_t *)(v4 ? 184 : (uint64_t)v3 + 56) = 1;
        v5 = (struct s_14181f8b0_32 *)this->f0x18_64;
        if (v5 != NULL) {
            if ((v5->f0x1bc_32 & 0x40000) != 0) {
                v6 = (void *)this->f0x10_64;
                v7 = (void *)VCALL(v6, 1)(v6, 184) /* likely */;
                v8 = VCALL(v7, 135)(v7) /* likely */;
                v9 = (void *)this->f0x10_64;
                v10 = (void *)VCALL(v9, 1)(v9) /* likely */;
                if ((uint32_t)VCALL(v10, 134)(v10) /* likely */ != 0) {
                    v11 = 0;
                    for (;;) {
                        v12 = *(ptr_u *)(*(uint64_u *)(v8 + (v11 << 3)) + 40);
                        VCALL(v12, 115)(v12, this->f0x20_64) /* likely */;
                        v13 = (uint32_t)v11 + 1;
                        v14 = (void *)this->f0x10_64;
                        v15 = (void *)VCALL(v14, 1)(v14) /* likely */;
                        if (v13 < (uint32_t)VCALL(v15, 134)(v15) /* likely */) {
                            v11 = v13;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
        v16 = (void *)this->f0x20_64;
        v17 = VCALL(v16, 1)(v16) /* likely */;
        v18 = (void *)this->f0x20_64;
        v19 = *(ptr_u *)v18;
        if ((uint32_t)v17 != 9) {
            v20 = (void *)VTCALL(v19, 6)(v18) /* likely */;
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1) /* likely */;
            }
        } else {
            v21 = (uint32_t)VTCALL(v19, 120)(v18) /* likely */;
            v22 = (void *)this->f0x20_64;
            v23 = (void *)VCALL(v22, 118)(v22) /* likely */;
            v24 = v21;
            while (v24 != 0) {
                v25 = *(ptr_u *)v23;
                v26 = (void *)VCALL(v25, 6)(v25) /* likely */;
                if (v26 != NULL) {
                    VCALL(v26, 0)(v26, 1) /* likely */;
                }
                v27 = *(ptr_u *)v23;
                VCALL(v27, 0)(v27) /* likely */;
                v24 = v24 - 1;
                v23 = v23 + 8;
            }
        }
        v28 = (void *)this->f0x20_64;
        VCALL(v28, 0)(v28) /* likely */;
    }
    v29 = (struct s_14181f8b0_32 *)this->f0x18_64;
    if (v29 != NULL) {
        VCALL(v29, 0)(v29) /* likely */;
    }
    return;
}
