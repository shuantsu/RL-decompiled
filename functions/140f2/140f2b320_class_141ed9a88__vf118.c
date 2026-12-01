/* class_141ed9a88::vf118 @ 0x140f2b320
 * name: class_141ed9a88::vf118 (vtable); C name class_141ed9a88__vf118
 * 270 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2b356 sub_140386ae0
 *   0x140f2b364 sub_140e50d30
 *   0x140f2b3ce sub_1403ada40
 *   0x140f2b3fc sub_1403b9410
 *   0x140f2b415 (indirect)
 * tail calls:
 *   class_141b7eaa0::vf118
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142515730 g_142515730 read 4
 * class: class_141ed9a88 (slot 118, overrides class_141b7eaa0::vf118; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 118 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 118 of 0x141eda310 vtable_141eda310 [code]
 *   slot 118 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 118 of 0x141edb440 vtable_141edb440 [code]
 *   slot 118 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 118 of 0x141edc570 vtable_141edc570 [code]
 *   slot 118 of 0x141edce08 vtable_141edce08 [code]
 *   slot 118 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141ed9a88__vf118(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed9a88; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x130_64, f0x5f0_64, f0x5f8_32, f0x718_64, f0x720_64 */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f2b320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b320_32) == 1497, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2b320 class_141ed9a88__vf118 (270 bytes)
// likely: that there is no result (heuristic)
void class_141ed9a88__vf118(struct class_141ed9a88 *this)
{
    void *v1, *v8;
    uint32_t v2;
    uint128_t v3, v4, v5;
    struct s_1403b9410_0 *v6;
    struct class_141ed9a88 *v7;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 1504;
    v2 = this->f0x98_32;
    this->f0x5f0_64 = this->f0x90_64;
    this->f0x5f8_32 = v2;
    *(uint128_u *)v1 = *(uint128_u *)sub_140386ae0((void *)this + 156, local_18);
    sub_140e50d30(v1);
    v3 = *(uint128_u *)&this->f0x5f0_64;
    *(uint128_u *)((void *)this + 1440) = *(uint128_u *)v1;
    v4 = *(uint128_u *)((void *)this + 1536);
    *(uint128_u *)((void *)this + 1456) = v3;
    v5 = *(uint128_u *)((void *)this + 1552);
    *(uint128_u *)((void *)this + 1472) = v4;
    *(uint128_u *)((void *)this + 1488) = v5;
    if (*(uint32_u *)&g_142515730 != 0 || *(uint8_t *)(this->f0x130_64 + 1496) != 3) {
        class_141b7eaa0__vf118((struct class_141b7eaa0 *)this); return;
    }
    v6 = (struct s_1403b9410_0 *)this->f0x718_64;
    if (v6 != NULL) {
        shadow_0 = 0;
        if ((uint64_t)this != 0xffffffffffffffff) {
            v7 = this;
        } else {
            v7 = (struct class_141ed9a88 *)sub_1403ada40();
        }
        v8 = (void *)sub_1403b9410(v6, v7, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        this->f0x720_64 = (uint64_t)v8;
        VCALL(v8, 79)(v8) /* likely */;
    }
    class_141b7eaa0__vf118((struct class_141b7eaa0 *)this); return;
}
