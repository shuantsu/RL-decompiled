/* class_141d00a98::vf144 @ 0x1409b8780
 * name: class_141d00a98::vf144 (vtable); C name class_141d00a98__vf144
 * 283 bytes, 3 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b87a8 sub_14096d970
 *   0x1409b883a sub_1409862b0
 *   0x1409b8849 (indirect)
 *   0x1409b8857 sub_14038f5c0
 *   0x1409b8881 class_141cfe248::vf144
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfd360 g_141cfd360 stored
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d00a98 (slot 144, overrides class_141cfe248::vf144; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 144 of 0x141d00a98 vtable_141d00a98 [code]
 *   slot 144 of 0x141d01150 vtable_141d01150 [code]
 *   slot 144 of 0x141d01808 vtable_141d01808 [code]
 * interface:
 *   signature: void class_141d00a98__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf211 at 0x1409b3b13, through class_141cfe248::vf144
 * virtual caller (likely): class_141d01150::vf211 at 0x1409b3b93, through class_141d01150::vf144
 */
struct class_141d00a98; /* likely: a class, its layout is in types.h; fields used here: f0x358_64 */

struct s_1409b8780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b8780_32) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b8780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1748 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b8780_33) == 16, "");

struct class_141cfd360; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1409b8780 class_141d00a98__vf144 (283 bytes)
// likely: that there is no result (heuristic)
void class_141d00a98__vf144(struct class_141d00a98 *this)
{
    void *v1;
    struct s_1409b8780_33 *v2;
    struct class_141cfd360 *v3;
    uint32_t local_b8;
    uint64_t local_b4;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint64_t local_84;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_2c;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)sub_14096d970(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
    local_b4 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_78 = 0;
    local_68 = 0;
    local_b8 = 0;
    local_ac = 0;
    local_84 = 0;
    local_88 = 0;
    local_7c = 0;
    local_54 = 0;
    local_58 = 0;
    local_44 = 0;
    local_4c = 0x3f800000;
    local_38 = 0;
    local_3c = 0;
    local_2c = 0;
    local_30 = 0;
    local_20 = 0;
    sub_1409862b0(v1);
    v2 = (struct s_1409b8780_33 *)VCALL(v1, 18)(v1, &local_b8) /* likely */;
    v3 = (struct class_141cfd360 *)sub_14038f5c0(16) /* likely */;
    shadow_0 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->vt = (void *)&g_141cfd360;
    }
    v3->f0x8_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v3;
    this->f0x358_64 = (uint64_t)v3;
    class_141cfe248__vf144((struct class_141cfe248 *)this);
    return;
}
