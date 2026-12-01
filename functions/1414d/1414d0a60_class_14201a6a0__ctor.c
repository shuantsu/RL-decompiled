/* class_14201a6a0::class_14201a6a0 @ 0x1414d0a60
 * name: class_14201a6a0::class_14201a6a0 (vtable); C name class_14201a6a0__ctor
 * 391 bytes, 20 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d0a90 sub_141533300
 *   0x1414d0b07 sub_141521110
 *   0x1414d0b82 sub_1414e0210
 *   0x1414d0ba4 sub_14151f780
 *   0x1414d0bcb sub_14151f780
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * constructor candidate of class_14201a6a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a6a0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_8, f0x30_64, f0x38_32, f0x3c_32 */

struct s_1414d0a60_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414d0a60_33 * */
    uint64_t f0x10_64; /* struct s_1414d0a60_32 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0a60_2) == 25, "");

struct s_141521110_2; /* likely: accessed elsewhere (types.h) */

struct s_1414d0a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0a60_32) == 28, "");

struct s_1414d0a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0a60_33) == 28, "");

// 0x1414d0a60 class_14201a6a0__ctor (391 bytes)
// likely: the result (heuristic)
struct class_14201a6a0 *class_14201a6a0__ctor(struct class_14201a6a0 *this, uint64_t a2, struct s_1414d0a60_2 *a3, struct s_141521110_2 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v9, v10;
    uint8_t v2, v6, v7;
    bool v3, v8;
    struct s_1414d0a60_33 *v4;
    struct s_1414d0a60_32 *v5;
    uint8_t local_38[16];
    uint8_t local_28;

    this->f0x8_64 = a2;
    this->vt = (void *)&g_14201a6a0;
    this->f0x10_64 = sub_141533300(a3, a4);
    v1 = a5;
    this->f0x28_8 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x38_32 = v1;
    this->f0x3c_32 = a6;
    this->f0x30_64 = (uint64_t)a4;
    v2 = a3->f0x0_8;
    v3 = v2 == 8;
    if (!v3 && v2 != 11) {
        return this;
    }
    if (v3) {
        v4 = (struct s_1414d0a60_33 *)a3->f0x8_64;
        local_28 = 0;
        *(ptr_u *)local_38 = v4;
        if (v4 != NULL) {
            v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
        }
        v5 = (struct s_1414d0a60_32 *)a3->f0x10_64;
        *(uint64_u *)&local_38[8] = 0;
        if (v5 == NULL) {
            v6 = 0;
            v5 = NULL;
        } else {
            v7 = a3->f0x18_8 & 1;
            *(ptr_u *)&local_38[8] = v5;
            v8 = v7 != 0;
            v6 = v8;
            local_28 = v8;
            if (!v8) {
                v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
            }
        }
    } else if (v2 == 11) {
        sub_141521110(a3, local_38, a4);
        v6 = local_28;
        v4 = *(ptr_u *)local_38;
        v5 = *(ptr_u *)&local_38[8];
    } else {
        *(uint128_u *)local_38 = 0;
        v5 = *(ptr_u *)&local_38[8];
        v4 = *(ptr_u *)local_38;
        local_28 = 0;
        v6 = 0;
    }
    sub_1414e0210((void *)this + 24, local_38);
    if ((v6 & 2) == 0 && v4 != NULL) {
        v9 = v4->f0x18_32;
        if ((v9 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v9 - 1;
            sub_14151f780(v4);
        }
    }
    if ((v6 & 1) == 0 && v5 != NULL) {
        v10 = v5->f0x18_32;
        if ((v10 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v10 - 1;
            sub_14151f780(v5);
        }
    }
    return this;
}
