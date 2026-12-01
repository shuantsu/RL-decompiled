/* class_141cd73a0::class_141cd73a0 @ 0x1408a9710
 * name: class_141cd73a0::class_141cd73a0 (vtable); C name class_141cd73a0__ctor
 * 383 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf470, unwind sub_1419cf480
 * calls:
 *   0x1408a973b class_141b72ed8::class_141b72ed8 (2)
 *   0x1408a97d5 sub_140324c10
 *   0x1408a9818 sub_1402d7bd0
 *   0x1408a9840 sub_140324c10
 *   0x1408a9868 sub_14054abe0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cd7370 g_141cd7370 stored
 *   0x141cd73a0 g_141cd73a0 stored
 *   0x141cd7610 g_141cd7610 stored
 * constructor candidate of class_141cd73a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141cd73a0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd73a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_32, f0x88_64, f0x90_64, f0x98_64, f0xa0_32, f0xa0_64, f0xa4_32, f0xa8_32, f0xc0_32 */

struct s_1408a9710_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9710_2) == 12, "");

// 0x1408a9710 class_141cd73a0__ctor (383 bytes)
// likely: the result (heuristic)
struct class_141cd73a0 *class_141cd73a0__ctor(struct class_141cd73a0 *this, void *a2, struct s_1408a9710_2 *a3)
{
    void *v1;
    int32_t v2, v5, v7, v8, v9, v12;
    uint64_t v3, v4, v10, v11;
    uint32_t v6;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = this->f0x80_32 & 0xfffffffe;
    this->f0x88_64 = 0;
    this->vt = (void *)&g_141cd73a0;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141cd7610;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0x90_64 = (uint64_t)&g_141cd7370;
    this->f0xa8_32 = 0;
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)a2;
    this->f0xc0_32 = 0;
    v2 = a3->f0x8_32;
    this->f0xa0_32 = 0;
    if (this->f0xa4_32 != (uint32_t)v2) {
        this->f0xa4_32 = v2;
        v3 = this->f0x98_64;
        if (v3 != 0 || v2 >= 1) {
            this->f0x98_64 = sub_140324c10(v3, (uint32_t)(v2 << 2), 8) /* likely */;
        }
    }
    if ((int32_t)a3->f0x8_32 < 1) {
        sub_14054abe0(v1);
        return this;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v4 + a3->f0x0_64);
        v7 = this->f0xa0_32;
        v8 = v7 + 1;
        this->f0xa0_32 = v8;
        v9 = this->f0xa4_32;
        if (v8 <= v9) goto continue_b10;
        v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 4);
        this->f0xa4_32 = v10;
        v11 = this->f0x98_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            this->f0x98_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
        }
    continue_b10:
        *(uint32_u *)(this->f0x98_64 + ((int64_t)v7 << 2)) = v6;
        v12 = v5 + 1;
        v4 = v4 + 4;
        v5 = v12;
    } while (v5 < (int32_t)a3->f0x8_32);
    sub_14054abe0(v1);
    return this;
}
