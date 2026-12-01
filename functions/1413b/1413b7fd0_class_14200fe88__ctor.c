/* class_14200fe88::class_14200fe88 @ 0x1413b7fd0
 * name: class_14200fe88::class_14200fe88 (vtable); C name class_14200fe88__ctor
 * 468 bytes, 18 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b7ffb class_14200c6a0::class_14200c6a0
 *   0x1413b8025 sub_14135f680
 *   0x1413b8041 (indirect)
 *   0x1413b80a5 sub_1413741b0
 *   0x1413b80c8 sub_141376750
 *   0x1413b80e7 (indirect)
 *   0x1413b8109 (indirect)
 *   0x1413b8121 sub_14135f720
 *   0x1413b8134 (indirect)
 *   0x1413b8148 (indirect)
 *   0x1413b817c (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200fe88 g_14200fe88 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200fe88 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200fe88__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413b7fd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3740 * */
    uint64_t f0x18_64; /* struct s_1413b7fd0_32 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7fd0_1) == 64, "");

struct class_14200fe88; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_8, f0x50_64, f0x58_64 */

struct class_14200fd70; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_14200d2e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x48_64 */

struct s_1413b7fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7fd0_32) == 40, "");

struct s_1413b7fd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7fd0_33) == 8, "");

// 0x1413b7fd0 class_14200fe88__ctor (468 bytes)
// likely: the result (heuristic)
struct class_14200fe88 *class_14200fe88__ctor(struct class_14200fe88 *this, struct s_1413b7fd0_1 *a2, struct class_14200fd78 *a3, uint64_t a4)
{
    struct class_14200fd70 *v1, *v2;
    void *v3, *v5, *v10, *v12, *v15, *v17, *v18, *v20;
    uint8_t v4;
    uint64_t v6, v7, v9, v11, v16;
    struct s_1413b7fd0_32 *v8;
    struct s_1413b7fd0_33 *v13, *v14;
    uint32_t v19;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_40;

    class_14200c6a0__ctor((struct class_14200c6a0 *)this, a2, 0x20003);
    this->vt = (void *)&g_14200fe88;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0x90000;
    this->f0x30_64 = 0;
    v1 = (struct class_14200fd70 *)a3->f0x38_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = (struct class_14200fd70 *)a3->f0x38_64;
    this->f0x38_64 = (uint64_t)v2;
    this->f0x50_64 = a4;
    v3 = (void *)v2->f0x18_64;
    this->f0x40_64 = (uint64_t)v3;
    v4 = (uint8_t)(VCALL(v3, 19)(v3) /* likely */ >> 4) & 1;
    this->f0x48_8 = v4;
    v5 = *(ptr_u *)(a2->f0x10_64 + 72);
    if (v5 == NULL || v4 != 0) {
        this->f0x58_64 = 0;
    } else {
        *(uint128_u *)local_68 = 0;
        local_88 = 2;
        local_80 = 0;
        local_78 = 1;
        local_74 = 1;
        local_70 = 0;
        local_58 = 0;
        sub_1413741b0(&local_40);
        v6 = a2->f0x38_64;
        v7 = *(uint64_u *)(a2->f0x10_64 + 16);
        v8 = (struct s_1413b7fd0_32 *)a2->f0x18_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x20_64;
            if (v9 == 0) {
                v9 = sub_141376750();
            }
        }
        local_70 = v9;
        v10 = (void *)(uint64_t)a3->vt;
        *(uint64_u *)local_68 = v7;
        *(uint64_u *)&local_68[8] = v6;
        v11 = ((struct class_14200fd78_vtbl *)v10)->vf18(a3) /* likely */;
        v12 = *(ptr_u *)v5;
        local_80 = v11;
        v13 = (struct s_1413b7fd0_33 *)VTCALL(v12, 2)(v5, (void *)this + 40, *(uint64_u *)(a2->f0x10_64 + 32), &local_88) /* likely */;
        v14 = (struct s_1413b7fd0_33 *)this->f0x30_64;
        if (v14 != NULL) {
            sub_14135f720(v14);
        }
        this->f0x30_64 = (uint64_t)v13;
        VCALL(v13, 1)(v13, this->f0x38_64) /* likely */;
        v15 = *(ptr_u *)&g_14251f348;
        v16 = VCALL(v15, 10)(v15, 8, 0) /* likely */;
        if (v16 != 0) {
            *(uint64_u *)v16 = 0;
        }
        v17 = (void *)(local_40 & 0xfffffffffffffffc);
        this->f0x58_64 = v16;
        v18 = v17 + 8;
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 == 1) {
            v20 = *(ptr_u *)&g_14251f348;
            VCALL(v20, 12)(v20, v17) /* likely */;
        }
    }
    return this;
}
