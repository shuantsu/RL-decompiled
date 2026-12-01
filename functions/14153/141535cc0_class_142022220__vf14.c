/* class_142022220::vf14 @ 0x141535cc0
 * name: class_142022220::vf14 (vtable); C name class_142022220__vf14
 * 335 bytes, 17 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141535d0e (indirect)
 *   0x141535d7b sub_1414dc8a0
 *   0x141535d9a (indirect)
 *   0x141535db4 (indirect)
 *   0x141535e07 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: void class_142022220__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141535cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141535cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535cc0_32) == 32, "");

struct s_141535cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141535cc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535cc0_33) == 24, "");

struct s_141535cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141535cc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535cc0_34) == 88, "");

struct s_141535cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535cc0_35) == 110, "");

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_1414dc8a0_2; /* likely: accessed elsewhere (types.h) */

// 0x141535cc0 class_142022220__vf14 (335 bytes)
// likely: that there is no result (heuristic)
void class_142022220__vf14(struct class_142022220 *this, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v11;
    struct s_141535cc0_33 *v3;
    struct s_141535cc0_35 *v4;
    void *v5, *v9;
    struct s_141532a70_1 *v6;
    uint32_t v7, v12, v13, v15;
    uint16_t v8;
    int32_t v10;
    struct s_1414dc8a0_2 *v14;
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = a4;
    v2 = a2 == NULL ? 0 : (uint64_t)a2 - 32;
    v3 = *(ptr_u *)(this->f0x8_64 + 24);
    v4 = *(ptr_u *)(v3->f0x10_64 + 80);
    v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
    v6 = (struct s_141532a70_1 *)VCALL(v5, 30)(v5) /* likely */;
    v7 = *(uint32_u *)(v2 + 120);
    local_30 = 0;
    local_38 = 0;
    if (a4 >= v7) {
        v8 = 0;
        v9 = NULL;
    } else {
        v10 = a5;
        if (v10 > -1) {
            v11 = (uint32_t)v10;
        } else {
            v11 = v7 - a4;
        }
        v12 = v1 + v11;
        v13 = v7 < v12 ? v7 : v12;
        if (a4 >= v13) {
            v8 = 0;
            v9 = NULL;
        } else {
            v8 = 0;
            v9 = NULL;
            do {
                v14 = *(ptr_u *)(*(uint64_u *)(v2 + 112) + ((int64_t)(int32_t)v1 << 3));
                if (v14 == NULL) {
                    if (((uint8_t)(v8 >> 6) & 1) != 0) {
                        VCALL(v9, 2)(v9, local_48, local_28) /* likely */;
                        local_38 = 0;
                    }
                    local_30 = 0;
                } else {
                    sub_1414dc8a0(v3, v6, v14, local_48);
                }
                VCALL(a3, 1)(a3, (uint32_t)v1, local_48) /* likely */;
                v8 = local_30;
                v15 = (uint32_t)v1 + 1;
                v9 = (void *)local_38;
                v1 = v15;
            } while (v15 < v13);
        }
    }
    if (((uint8_t)(v8 >> 6) & 1) != 0) {
        VCALL(v9, 2)(v9, local_48, local_28) /* likely */;
    }
    return;
}
