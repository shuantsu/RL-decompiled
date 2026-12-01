/* class_141d5f628::vf14 @ 0x140b77630
 * name: class_141d5f628::vf14 (vtable); C name class_141d5f628__vf14
 * 529 bytes, 19 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd280, unwind sub_1419dd2a0, unwind sub_1419dd2d0
 * calls:
 *   0x140b77657 sub_14038f5c0
 *   0x140b7769b sub_140550340
 *   0x140b776bc sub_14038f5c0
 *   0x140b776d5 sub_14038f5c0
 *   0x140b776f8 class_141d5f568::class_141d5f568
 *   0x140b77775 sub_14038f5c0
 *   0x140b7778a class_141b8b9a0::class_141b8b9a0
 *   0x140b77808 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5f388 g_141d5f388 stored
 *   0x141d5f408 g_141d5f408 stored
 *   0x141d5f510 g_141d5f510 stored
 *   0x141d5f560 g_141d5f560 stored
 *   0x1425098d8 g_1425098d8 read|write 8
 *   0x1425098e0 g_1425098e0 read|write 8
 *   0x1425098e8 g_1425098e8 read|write 8
 * class: class_141d5f628 (slot 14, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 14 of 0x141d5f628 vtable_141d5f628 [code]
 * interface:
 *   signature: i32@rax class_141d5f628__vf14(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f628; /* likely: a class, its layout is in types.h; fields used here: f0x188_64, f0x190_64, f0x198_64 */

struct class_141d5f510; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x40_32 */

struct class_141d5f568; /* likely: a class, its layout is in types.h */

struct s_140b77630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b77630_32) == 108, "");

struct class_141d5f388; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32, f0x288_64, f0x290_16, f0x292_8, f0x294_32 */

// 0x140b77630 class_141d5f628__vf14 (529 bytes)
// likely: the result (heuristic)
int32_t class_141d5f628__vf14(struct class_141d5f628 *this)
{
    struct class_141d5f510 *v1;
    int32_t v2, v6;
    uint64_t v3, v8, v9;
    struct class_141d5f568 *v4;
    struct class_141d5f568 *v5;
    int64_t v7;
    struct class_141d5f388 *v10;
    struct class_141d5f388 *v11;
    struct class_141d5f388 *v12;
    uint8_t local_18[16];

    if (*(uint64_u *)&g_1425098d8 == 0) {
        v1 = (struct class_141d5f510 *)sub_14038f5c0(72) /* likely */;
        if (v1 != NULL) {
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
            v1->f0x20_32 = v1->f0x20_32 & 0xfffffffe;
            v1->f0x28_64 = 0;
            v1->f0x38_32 = 0;
            v1->vt = (void *)&g_141d5f510;
            v1->f0x30_64 = (uint64_t)&g_141d5f560;
            v1->f0x40_32 = 256;
            sub_140550340(v1);
        }
        *(ptr_u *)&g_1425098d8 = v1;
    }
    if (*(uint64_u *)&g_1425098e0 == 0) {
        *(uint64_u *)&g_1425098e0 = sub_14038f5c0(64) /* likely */;
        v2 = 0;
        v3 = 0;
        do {
            v4 = (struct class_141d5f568 *)sub_14038f5c0(112) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_141d5f568 *)class_141d5f568__ctor(v4, ((uint32_t)256 >> ((uint8_t)v2 & 0x1f)) - 1, 256);
            }
            *(ptr_u *)(v3 + *(uint64_u *)&g_1425098e0) = v5;
            v6 = v2 + 1;
            v2 = v6;
            v3 = v3 + 8;
        } while (v2 < 8);
    }
    v7 = 0;
    do {
        v8 = *(uint64_u *)(v7 + *(uint64_u *)&g_1425098e0) + 104;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
        v7 = v7 + 8;
    } while (v7 < 64);
    this->f0x198_64 = *(uint64_u *)&g_1425098e0;
    v9 = *(uint64_u *)&g_1425098d8 + 56;
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    this->f0x190_64 = *(uint64_u *)&g_1425098d8;
    v10 = *(ptr_u *)&g_1425098e8;
    if (v10 == NULL) {
        v11 = (struct class_141d5f388 *)sub_14038f5c0(664) /* likely */;
        if (v11 != NULL) {
            class_141b8b9a0__ctor((struct class_141b8b9a0 *)v11);
            v11->f0x280_32 = 0;
            v11->vt = (void *)&g_141d5f388;
            v11->f0x278_64 = (uint64_t)&g_141d5f408;
            v11->f0x288_64 = 0;
            v11->f0x290_16 = 0;
            v11->f0x292_8 = 0;
            v11->f0x294_32 = 0;
        }
        *(ptr_u *)&g_1425098e8 = v11;
        *(uint64_u *)local_18 = this->f0x190_64;
        *(uint16_u *)&local_18[8] = 2048;
        *(uint8_t *)&local_18[10] = 2;
        *(uint32_u *)&local_18[12] = 0;
        *(uint128_u *)&v11->f0x288_64 = *(uint128_u *)local_18;
        v12 = *(ptr_u *)&g_1425098e8;
        v12->vt->vf6(v12) /* likely */;
        v10 = *(ptr_u *)&g_1425098e8;
    }
    v10->f0x280_32 = v10->f0x280_32 + 1;
    this->f0x188_64 = *(uint64_u *)&g_1425098e8;
    return 1;
}
