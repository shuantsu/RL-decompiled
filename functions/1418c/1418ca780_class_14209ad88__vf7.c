/* class_14209ad88::vf7 @ 0x1418ca780
 * name: class_14209ad88::vf7 (vtable); C name class_14209ad88__vf7
 * 400 bytes, 22 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ca7d9 (indirect)
 *   0x1418ca82c sub_1418cf510
 *   0x1418ca8c1 (indirect)
 *   0x1418ca8dd (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14209ad88 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x14209ad88 vtable_14209ad88 [code]
 * interface:
 *   signature: i64@rax class_14209ad88__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

struct s_1418ca780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1418ca780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca780_32) == 120, "");

struct s_1418ca780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418ca780_36 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca780_33) == 44, "");

struct s_1418ca780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca780_34) == 60, "");

struct s_1418ca780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca780_35) == 44, "");

struct s_1418ca780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ca780_36) == 120, "");

// 0x1418ca780 class_14209ad88__vf7 (400 bytes)
// likely: the result (heuristic)
uint64_t class_14209ad88__vf7(struct class_14209ad88 *this, uint64_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v5, v12, v14, v16, v17;
    uint64_t v3, v8, v10, v11, v21;
    void *v4, *v18, *v19, *v22, *v23;
    struct s_1418ca780_33 *v6;
    int64_t v7, v13, v15;
    struct s_1418ca780_34 *v9;
    struct s_1418ca780_36 *v20;
    uint64_t local_38;

    v1 = a5;
    local_38 = 0xfffffffffffffffe;
    if (v1 == 0) {
        return v1;
    }
    v2 = v1;
    v3 = v1;
    do {
        v4 = *(ptr_u *)a3;
        v5 = *(uint32_u *)a4;
        v6 = *(ptr_u *)(VCALL(v4, 9)(v4) /* likely */ + 112);
        v7 = v6->f0x18_64 - v6->f0x10_64;
        v8 = v7 >> 3;
        if ((uint32_t)((uint64_t)v7 >> 3) == 0) {
            v9 = NULL;
        } else {
            v10 = v6->f0x10_64;
            v11 = 0;
            do {
                v9 = *(ptr_u *)(v10 + (v11 << 3));
                if (v9->f0x30_64 == a2) {
                    v2 = v11;
                    goto L_b9;
                }
                v12 = (uint32_t)v11 + 1;
                v13 = v6->f0x18_64 - v10;
                v8 = v13 >> 3;
                v11 = v12;
            } while (v12 < (uint32_t)((uint64_t)v13 >> 3));
            v9 = NULL;
        }
    L_b9:
        v14 = v9->f0x38_32 + v5;
        v9->f0x38_32 = v14;
        if (v14 != 0) goto continue_b20;
        sub_1418cf510(this, v6, v2);
        v15 = v6->f0x18_64 - v6->f0x10_64;
        if ((uint32_t)((uint64_t)v15 >> 3) != 0) {
            v8 = v15 >> 3;
            goto continue_b20;
        }
        v16 = v6->f0x28_32;
        if (v16 != (uint32_t)((this->f0x90_64 - this->f0x88_64) >> 3) - 1) {
            *(uint32_u *)(*(uint64_u *)(this->f0x90_64 - 8) + 40) = v16;
        }
        v17 = v6->f0x28_32;
        v18 = (void *)this->f0x90_64;
        v19 = (void *)this->f0x88_64;
        if (v17 != (uint32_t)(((uint64_t)v18 - (uint64_t)v19) >> 3) - 1) {
            *(uint64_u *)(v19 + ((uint64_t)v17 << 3)) = *(uint64_u *)(v18 - 8);
        }
        this->f0x90_64 = this->f0x90_64 - 8;
        v20 = (struct s_1418ca780_36 *)v6->f0x8_64;
        if (v20 != NULL) {
            v20->f0x70_64 = 0;
        }
        v21 = v6->f0x10_64;
        if (v21 != 0) {
            v22 = *(ptr_u *)&g_1425578d0;
            VCALL(v22, 5)(v22, v21, v19) /* likely */;
        }
        v6->f0x10_64 = 0;
        v6->f0x18_64 = 0;
        v6->f0x20_64 = 0;
        v23 = *(ptr_u *)&g_1425578d0;
        v8 = VCALL(v23, 5)(v23, v6) /* likely */;
    continue_b20:
        a3 = a3 + 8;
        a4 = a4 + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v8;
}
