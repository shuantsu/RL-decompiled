/* class_142052988::class_142052988 @ 0x141612cc0
 * name: class_142052988::class_142052988 (vtable); C name class_142052988__ctor
 * 196 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141612cd5 class_142051fa8::class_142051fa8
 *   0x141612d23 (indirect)
 *   0x141612d4e (indirect)
 *   0x141612d5d memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142052988 g_142052988 stored
 *   0x142052a78 g_142052a78 stored
 *   0x142052b28 g_142052b28 stored
 *   0x142052be0 g_142052be0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142052988 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142052988__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0xbc_16 */

struct class_142052988; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x40_16, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x68_8 */

struct s_141612cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[40];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612cc0_32) == 321, "");

// 0x141612cc0 class_142052988__ctor (196 bytes)
// likely: the result (heuristic)
struct class_142052988 *class_142052988__ctor(struct class_142052988 *this, struct class_142011a40 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;
    struct s_141612cc0_32 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_142051fa8__ctor((struct class_142051fa8 *)this, a2);
    this->f0x40_16 = 0;
    a2->f0xbc_16 = 0xffff;
    this->vt = (void *)&g_142052988;
    this->f0x38_64 = (uint64_t)&g_142052a78;
    this->f0x48_64 = (uint64_t)&g_142052b28;
    this->f0x50_64 = (uint64_t)&g_142052be0;
    v1 = *(ptr_u *)(this->f0x18_64 + 272);
    v2 = VCALL(v1, 10)(v1) /* likely */;
    shadow_0 = 323;
    this->f0x60_32 = v2;
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (uint64_t)(uint32_t)(v2 + 7) >> 3;
    v5 = VCALL(v3, 14)(v3, (void *)this + 88, v4, &shadow_0) /* likely */;
    this->f0x58_64 = v5;
    memset(v5, 0, v4) /* likely */;
    v6 = (struct s_141612cc0_32 *)this->f0x18_64;
    this->f0x68_8 = 0;
    v6->f0x140_8 = v6->f0x140_8 & 0xdf;
    return this;
}
