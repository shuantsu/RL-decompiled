/* class_142054740::vf40 @ 0x14165b430
 * name: class_142054740::vf40 (vtable); C name class_142054740__vf40
 * 202 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165b45e sub_1416383b0
 *   0x14165b485 sub_141625d40
 *   0x14165b499 sub_141375000
 *   0x14165b4a9 sub_1413c5580
 *   0x14165b4d7 (indirect)
 *   0x14165b4ea sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 40, introduced)
 * vtable slots:
 *   slot 40 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: void class_142054740__vf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1416383b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141375000_0; /* likely: accessed elsewhere (types.h) */

struct s_14165b430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14165b430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b430_32) == 32, "");

struct s_14165b430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* struct s_14165b430_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b430_33) == 864, "");

struct s_14165b430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b430_34) == 92, "");

struct s_14165b430_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b430_35) == 36, "");

struct s_14165b430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b430_36) == 28, "");

// 0x14165b430 class_142054740__vf40 (202 bytes)
// likely: that there is no result (heuristic)
void class_142054740__vf40(struct class_142054740 *this, struct s_141375000_0 *a2, struct s_1416383b0_1 *a3)
{
    struct s_14165b430_33 *v1;
    struct s_14165b430_34 *v2;
    struct s_14165b430_35 *v3;
    struct s_14165b430_36 *v4;
    uint32_t v5, v6, v8;
    void *v7, *v9;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(this->f0x8_64 + 24);
    local_28 = 0;
    local_20 = 0;
    sub_1416383b0(v1, a3, &local_28);
    v2 = (struct s_14165b430_34 *)v1->f0x358_64;
    shadow_3 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    sub_141625d40(&local_28, shadow_0, &shadow_3);
    v3 = (struct s_14165b430_35 *)shadow_3;
    sub_141375000(a2, v3->f0x0_64, v3->f0x20_32);
    v4 = (struct s_14165b430_36 *)shadow_3;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = local_28;
    if ((uint8_t)(v6 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v6 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v7 = (void *)local_20;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v7) /* likely */;
            return;
        }
    }
    return;
}
