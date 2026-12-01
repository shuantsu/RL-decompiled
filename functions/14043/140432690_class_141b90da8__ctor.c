/* class_141b90da8::class_141b90da8 @ 0x140432690
 * name: class_141b90da8::class_141b90da8 (vtable); C name class_141b90da8__ctor
 * 451 bytes, 15 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404326d2 class_141b90da8::class_141b90da8 (79)
 *   0x1404326f9 (indirect)
 *   0x14043271e (indirect)
 *   0x140432720 (indirect)
 *   0x140432732 (indirect)
 *   0x140432742 sub_140501ff0
 *   0x140432752 (indirect)
 *   0x140432762 sub_140501ff0
 *   0x140432771 (indirect)
 *   0x140432781 sub_140501ff0
 *   0x140432799 sub_140498d70
 *   0x140432815 (indirect)
 *   0x140432825 sub_140501ff0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422b9500 g_1422b9500 arg
 *   0x1422b9600 g_1422b9600 arg
 *   0x1422b9700 g_1422b9700 arg
 *   0x1422b9800 g_1422b9800 arg
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c4390 g_1422c4390 addr
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140432690_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140432690_3) == 8, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_64 */

struct s_140432690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140432690_32) == 72, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_140432690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140432690_33) == 76, "");

// 0x140432690 class_141b90da8__ctor (451 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor(struct class_141b90da8 *this, void *a2, uint64_t a3, struct s_140432690_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v13, v17;
    uint64_t v2, v5, v7, v8, v12;
    void *v4, *v6, *v11, *v14, *v15;
    struct s_140432690_33 *v9;
    int32_t v10, v16;

    v1 = a5;
    class_141b90da8__ctor_79(this, a2, a3, a4, a6, 0, 0, 0, 0);
    this->f0x38_64 = 0;
    this->vt = (void *)&g_141b90da8;
    this->f0x48_32 = v1;
    this->f0x40_64 = 0;
    v2 = VCALL(a4, 49)(a4) /* likely */;
    v3 = *(uint32_u *)&g_1422c2a40;
    if (v3 == 4 || v3 - 8 <= 4) {
        if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(a2, 10)(a2) /* likely */ + 64))() /* likely */ != 0 && (uint32_t)v2 != 0) {
            v4 = (void *)this->f0x8_64;
            v5 = sub_140501ff0(a4, &g_1422b9600, VCALL(v4, 10)(v4) /* likely */);
            v6 = (void *)this->f0x8_64;
            this->f0x38_64 = v5;
            this->f0x40_64 = sub_140501ff0(a4, &g_1422b9700, VCALL(v6, 10)(v6) /* likely */);
        }
    }
    this->f0x30_64 = sub_140501ff0(a4, &g_1422b9500, VCALL(a2, 10)(a2) /* likely */);
    if (this->f0x48_32 == 0) {
        v7 = sub_140501ff0(a4, &g_1422b9800, VCALL(a2, 10)(a2) /* likely */);
        v8 = 0;
    } else {
        v9 = (struct s_140432690_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v10 = v9->f0x48_32;
        if (v10 == 0) {
            v11 = NULL;
            v8 = *(uint64_u *)(v11 == NULL ? 0 : (uint64_t)v11 + 8);
            v7 = 0;
        } else {
            v12 = v9->f0x40_64;
            v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v9 + 56 : 0) | v12) + (((uint64_t)((int64_t)v10 - 1) & 0x422c4390) << 2));
            if (v13 == -1) {
                v14 = NULL;
            } else {
                v15 = (void *)v9->f0x0_64;
                v16 = v13;
                for (;;) {
                    v14 = v15 + (int64_t)v16 * 24;
                    if (*(uint64_u *)v14 == (uint64_t)&g_1422c4390) break;
                    v17 = *(uint32_u *)(v14 + 16);
                    if (v17 == -1) {
                        v14 = NULL;
                        break;
                    }
                    v16 = v17;
                }
            }
            v8 = *(uint64_u *)(v14 == NULL ? 0 : (uint64_t)v14 + 8);
            v7 = 0;
        }
    }
    this->f0x58_64 = v8;
    this->f0x50_64 = v7;
    return this;
}
