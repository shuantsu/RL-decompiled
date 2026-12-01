/* class_141b9cd78::vf5 @ 0x14092f220
 * name: class_141b9cd78::vf5 (vtable); C name class_141b9cd78__vf5
 * 173 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0bc0
 * calls:
 *   0x14092f235 sub_14038f5c0
 *   0x14092f24a sub_140434b30
 *   0x14092f25c sub_140934f10
 *   0x14092f26c sub_140534190
 *   0x14092f281 (indirect)
 *   0x14092f298 sub_140375a70
 *   0x14092f2ba sub_1404647c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9cd78 (slot 5, overrides class_141be4af0::vf5; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 5 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 5 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 5 of 0x141bad690 vtable_141bad690 [code]
 *   slot 5 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 5 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 5 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 5 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: void class_141b9cd78__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140434b30_1; /* likely: accessed elsewhere (types.h) */

struct class_141b9cd78; /* likely: a class, its layout is in types.h */

struct s_140434b30_0; /* likely: accessed elsewhere (types.h) */

struct s_14092f220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14092f220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f220_32) == 16, "");

struct s_14092f220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f220_33) == 380, "");

// 0x14092f220 class_141b9cd78__vf5 (173 bytes)
// likely: that there is no result (heuristic)
void class_141b9cd78__vf5(struct class_141b9cd78 *this, struct s_140434b30_1 *a2)
{
    struct s_140434b30_0 *v1;
    struct s_14092f220_32 *v2;
    uint64_t v3;
    uint8_t local_58[8];
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_140434b30_0 *)sub_14038f5c0(480) /* likely */;
    local_50 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14092f220_32 *)sub_140434b30(v1, a2);
    }
    sub_140934f10(this, v2);
    sub_140534190(this, v2, local_58);
    v3 = this->vt->vf27(this, *(uint32_u *)(v2->f0x8_64 + 376)) /* likely */;
    local_48 = sub_140375a70(0, *(uint128_u *)(v3 + 16), *(uint128_u *)(v3 + 32), *(uint128_u *)(v3 + 48));
    local_38 = __clobbered_xmm1;
    local_28 = __clobbered_xmm2;
    local_18 = __clobbered_xmm3;
    sub_1404647c0((void *)v2 + 16, &local_48);
    return;
}
