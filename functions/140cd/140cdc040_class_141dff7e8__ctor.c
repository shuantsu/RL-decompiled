/* class_141dff7e8::class_141dff7e8 @ 0x140cdc040
 * name: class_141dff7e8::class_141dff7e8 (vtable); C name class_141dff7e8__ctor
 * 431 bytes, 11 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0be0, unwind sub_1419f0bf0, unwind sub_1419f0c00, unwind sub_1419f0c10, unwind sub_1419f0c20, unwind sub_1419f0c30, unwind sub_1419f0c40, unwind sub_1419f0c60 (+3)
 * calls:
 *   0x140cdc081 sub_1402d7bd0
 *   0x140cdc0a9 sub_140324c10
 *   0x140cdc101 class_142008360::class_142008360
 *   0x140cdc10e sub_14135dc00
 *   0x140cdc14d memset (import)
 *   0x140cdc16f (indirect)
 *   0x140cdc1be sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b984a0 g_141b984a0 stored
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dff7e8 g_141dff7e8 stored
 *   0x141dff888 g_141dff888 stored
 *   0x141dfff68 g_141dfff68 stored
 *   0x1424f6fb0 g_1424f6fb0 read|write 8
 *   0x1424f6fb8 g_1424f6fb8 read|write 4
 *   0x1424f6fbc g_1424f6fbc read|write 4
 *   0x14250b8e8 g_14250b8e8 read 8
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_141dff7e8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141dff7e8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x78_32, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, … (17 in all) */

struct class_141dfff68; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x10_64 */

struct s_140cdc040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_2476 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdc040_32) == 32, "");

// 0x140cdc040 class_141dff7e8__ctor (431 bytes)
// likely: the result (heuristic)
struct class_141dff7e8 *class_141dff7e8__ctor(struct class_141dff7e8 *this)
{
    int32_t v1, v2, v3;
    void *v4, *v6;
    uint64_t v5;
    struct class_141dfff68 *v7, *v8;

    this->vt = (void *)&g_141b984a0;
    v1 = *(uint32_u *)&g_1424f6fb8;
    v2 = v1 + 1;
    *(uint32_u *)&g_1424f6fb8 = v2;
    v3 = *(uint32_u *)&g_1424f6fbc;
    if (v2 <= v3) {
        v4 = *(ptr_u *)&g_1424f6fb0;
    } else {
        v5 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
        *(uint32_u *)&g_1424f6fbc = v5;
        v4 = *(ptr_u *)&g_1424f6fb0;
        if (v4 != NULL || (int32_t)v5 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)(v5 << 3), 8) /* likely */;
            *(ptr_u *)&g_1424f6fb0 = v4;
        }
    }
    *(ptr_u *)(v4 + ((int64_t)v1 << 3)) = this;
    this->vt = (void *)&g_141dff7e8;
    this->f0x8_64 = (uint64_t)&g_141dff888;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    class_142008360__ctor((struct class_142008360 *)((uint64_t)this + 80), 1, 0);
    sub_14135dc00((void *)this + 128);
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    memset((void *)this + 208, 0, 160) /* likely */;
    this->f0x170_32 = 0;
    this->f0x20_64 = 0;
    v6 = *(ptr_u *)&g_14251f348;
    v7 = (struct class_141dfff68 *)VCALL(v6, 10)(v6, 24, 0) /* likely */;
    if (v7 != NULL) {
        *(uint128_u *)v7 = 0;
        v7->f0x10_64 = 0;
        v7->vt = (void *)&g_141dfa7f0;
        v7->f0x8_32 = 1;
        v7->f0x10_32 = 5;
        v7->vt = (void *)&g_141dfff68;
    }
    v8 = (struct class_141dfff68 *)this->f0xa8_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    this->f0xa8_64 = (uint64_t)v7;
    this->f0x78_32 = 2;
    *(ptr_u *)(*(uint64_u *)&g_14250b8e8 + 24) = this;
    return this;
}
