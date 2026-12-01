/* class_142016180::class_142016180 (2) @ 0x14147a470
 * name: class_142016180::class_142016180 (2) (vtable); C name class_142016180__ctor_2
 * 152 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147a492 class_14200cb80::class_14200cb80 (3)
 *   0x14147a4b0 sub_14135f680
 *   0x14147a4d2 sub_14135f680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016180 g_142016180 stored
 * constructor candidate of class_142016180 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142016180__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016180; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_8 */

struct s_14147a470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14135f680_0 * */
    uint64_t f0x98_64; /* struct s_14135f680_0 * */
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147a470_32) == 161, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14147a470 class_142016180__ctor_2 (152 bytes)
// likely: the result (heuristic)
struct class_142016180 *class_142016180__ctor_2(struct class_142016180 *this, void *a2)
{
    uint64_t v1, v3;
    struct s_14135f680_0 *v2;
    struct s_14135f680_0 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = *(uint64_u *)a2;
    class_14200cb80__ctor_3((struct class_14200cb80 *)this, &shadow_0);
    this->vt = (void *)&g_142016180;
    v1 = *(uint64_u *)a2 + 144;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    this->f0x90_64 = *(uint64_u *)v1;
    v3 = *(uint64_u *)a2 + 152;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        sub_14135f680(v4);
    }
    this->f0x98_64 = *(uint64_u *)v3;
    this->f0xa0_8 = *(uint8_t *)(*(uint64_u *)a2 + 160);
    return this;
}
