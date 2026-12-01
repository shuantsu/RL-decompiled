/* class_14202a358::class_14202a358 @ 0x14154c890
 * name: class_14202a358::class_14202a358 (vtable); C name class_14202a358__ctor
 * 203 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154c8ba class_142051c98::class_142051c98
 *   0x14154c8d7 sub_14163b090
 *   0x14154c8e6 sub_14157ac90
 *   0x14154c8f9 sub_141577e30
 *   0x14154c93e sub_1416209e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026940 g_142026940 arg
 *   0x14202a2d8 g_14202a2d8 stored
 *   0x14202a358 g_14202a358 stored
 * constructor candidate of class_14202a358 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14202a358__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154c890_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_14154c890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c890_2) == 488, "");

struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_141620a80_2; /* likely: accessed elsewhere (types.h) */

struct class_14202a358; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf0_64, f0xf8_64 */

struct s_14154c890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c890_32) == 208, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x14154c890 class_14202a358__ctor (203 bytes)
// likely: the result (heuristic)
struct class_14202a358 *class_14202a358__ctor(struct class_14202a358 *this, struct class_142051de0 *a2, struct s_14154c890_2 *a3, struct s_141620a80_2 *a4)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    class_142051c98__ctor((struct class_142051c98 *)this, a3, &g_142026940);
    this->vt = (void *)&g_14202a2d8;
    sub_14157ac90((void *)this + 136, sub_14163b090(*(uint64_u *)(a3->f0x1e0_64 + 200)));
    sub_141577e30((void *)this + 168, this->f0xc0_64, 0);
    this->vt = (void *)&g_14202a358;
    this->f0xf0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
    }
    this->f0xf8_64 = (uint64_t)a4;
    sub_1416209e0(this, shadow_0, a4, a2, 72);
    return this;
}
