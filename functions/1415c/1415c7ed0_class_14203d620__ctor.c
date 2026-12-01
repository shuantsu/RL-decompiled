/* class_14203d620::class_14203d620 @ 0x1415c7ed0
 * name: class_14203d620::class_14203d620 (vtable); C name class_14203d620__ctor
 * 452 bytes, 31 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c7eed class_1420251b0::class_1420251b0
 *   0x1415c7f18 sub_141621d70
 *   0x1415c7f32 class_142027670::class_142027670
 *   0x1415c7f7b sub_141543270
 *   0x1415c7f87 sub_141621d70
 *   0x1415c7f9a class_142027670::class_142027670
 *   0x1415c7fe3 sub_141543270
 *   0x1415c7fef sub_141621d70
 *   0x1415c8002 class_142027670::class_142027670
 *   0x1415c804b sub_141543270
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203d500 g_14203d500 stored
 *   0x14203d620 g_14203d620 stored
 * constructor candidate of class_14203d620 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14203d620__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14203d620; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x50_64, f0x58_64, f0x60_64 */

struct class_142025148; /* likely: a class, its layout is in types.h */

struct s_1415c7ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c7ed0_32) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_14203d500; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x1415c7ed0 class_14203d620__ctor (452 bytes)
// likely: the result (heuristic)
struct class_14203d620 *class_14203d620__ctor(struct class_14203d620 *this, struct class_142025148 *a2)
{
    struct s_1416134c0_1 *v1;
    struct class_14203d500 *v2, *v3;
    uint32_t v4, v7, v10;
    struct class_14203d500 *v5, *v6;
    struct class_14203d500 *v8, *v9;

    class_1420251b0__ctor((struct class_1420251b0 *)this, a2);
    this->vt = (void *)&g_14203d620;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    v1 = *(ptr_u *)(this->f0x28_64 + 200);
    v2 = (struct class_14203d500 *)sub_141621d70(v1);
    if (v2 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v2, v1);
        v2->vt = (void *)&g_14203d500;
        v2->f0x40_64 = 0;
        v2->f0x48_64 = 0;
        v2->f0x50_64 = 0;
        v2->f0x58_64 = 0;
    }
    v3 = (struct class_14203d500 *)this->f0x50_64;
    if (v2 != v3) {
        if (v3 != NULL) {
            if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                v4 = v3->f0x20_32;
                if ((v4 & 0x3fffff) != 0) {
                    v3->f0x20_32 = v4 - 1;
                    sub_141543270(v3);
                }
            } else {
                this->f0x50_64 = (uint64_t)v3 - 1;
            }
        }
        this->f0x50_64 = (uint64_t)v2;
    }
    v5 = (struct class_14203d500 *)sub_141621d70(v1);
    if (v5 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v5, v1);
        v5->vt = (void *)&g_14203d500;
        v5->f0x40_64 = 0;
        v5->f0x48_64 = 0;
        v5->f0x50_64 = 0;
        v5->f0x58_64 = 0;
    }
    v6 = (struct class_14203d500 *)this->f0x58_64;
    if (v5 != v6) {
        if (v6 != NULL) {
            if (((uint8_t)(uint64_t)v6 & 1) == 0) {
                v7 = v6->f0x20_32;
                if ((v7 & 0x3fffff) != 0) {
                    v6->f0x20_32 = v7 - 1;
                    sub_141543270(v6);
                }
            } else {
                this->f0x58_64 = (uint64_t)v6 - 1;
            }
        }
        this->f0x58_64 = (uint64_t)v5;
    }
    v8 = (struct class_14203d500 *)sub_141621d70(v1);
    if (v8 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v8, v1);
        v8->vt = (void *)&g_14203d500;
        v8->f0x40_64 = 0;
        v8->f0x48_64 = 0;
        v8->f0x50_64 = 0;
        v8->f0x58_64 = 0;
    }
    v9 = (struct class_14203d500 *)this->f0x60_64;
    if (v8 != v9) {
        if (v9 != NULL) {
            if (((uint8_t)(uint64_t)v9 & 1) == 0) {
                v10 = v9->f0x20_32;
                if ((v10 & 0x3fffff) != 0) {
                    v9->f0x20_32 = v10 - 1;
                    sub_141543270(v9);
                }
            } else {
                this->f0x60_64 = (uint64_t)v9 - 1;
            }
        }
        this->f0x60_64 = (uint64_t)v8;
    }
    *(uint64_u *)(this->f0x50_64 + 64) = 0x3ff0000000000000;
    *(uint64_u *)(this->f0x58_64 + 72) = 0x3ff0000000000000;
    *(uint64_u *)(this->f0x60_64 + 80) = 0x3ff0000000000000;
    return this;
}
