/* class_1420233d8::vf12 @ 0x141539c70
 * name: class_1420233d8::vf12 (vtable); C name class_1420233d8__vf12
 * 342 bytes, 6 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141539c8f sub_141374610
 *   0x141539ca0 sub_141374840
 *   0x141539cb9 sub_1413741b0
 *   0x141539ccf sub_1414f5d40
 *   0x141539ce7 sub_141374c20
 *   0x141539cf9 sub_141374840
 *   0x141539d37 sub_14138f9d0
 *   0x141539d59 (indirect)
 *   0x141539d8d (indirect)
 *   0x141539da3 sub_141374c20
 * tail calls:
 *   sub_141374c20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141ffeef6 ": "
 *   0x1420233b0 "_global.gfx_ime_candidate_list_state"
 *   0x142023528 "Error in loading candidate list from "
 *   0x142023550 " at "
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420233d8 (slot 12, overrides class_14201b8d8::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x1420233d8 vtable_1420233d8 [code]
 * interface:
 *   signature: void class_1420233d8__vf12(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420233d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_141539c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141539c70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539c70_32) == 40, "");

struct s_141539c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f5d40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539c70_33) == 32, "");

struct s_1414f5d40_0; /* likely: accessed elsewhere (types.h) */

// 0x141539c70 class_1420233d8__vf12 (342 bytes)
// likely: that there is no result (heuristic)
void class_1420233d8__vf12(struct class_1420233d8 *this, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_141539c70_32 *v1, *v2;
    void *v3, *v4, *v5, *v7;
    uint32_t v6;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141374610(this->f0x70_64 + 24, "Error in loading candidate list from ");
    v1 = (struct s_141539c70_32 *)this->f0x70_64;
    sub_141374840((void *)v1 + 24, (void *)v1 + 16);
    if (*(uint64_u *)(this->f0x70_64 + 32) == 0) {
        sub_141374c20(this->f0x70_64 + 24, ": ", 0xffffffffffffffff);
        sub_141374c20(this->f0x70_64 + 24, a4, 0xffffffffffffffff); return;
    }
    sub_1413741b0(&shadow_0);
    sub_1414f5d40(*(uint64_u *)(*(uint64_u *)(this->f0x70_64 + 32) + 24), &shadow_0);
    sub_141374c20(this->f0x70_64 + 24, " at ", 0xffffffffffffffff);
    sub_141374840(this->f0x70_64 + 24, &shadow_0);
    v2 = (struct s_141539c70_32 *)this->f0x70_64;
    local_18 = 0xbff0000000000000;
    local_28 = 0;
    local_20 = 5;
    sub_14138f9d0(v2->f0x20_64, "_global.gfx_ime_candidate_list_state", local_38, 1) /* likely */;
    if (((uint8_t)(local_20 >> 6) & 1) != 0) {
        v3 = (void *)local_28;
        VCALL(v3, 2)(v3, local_38, local_18) /* likely */;
        local_28 = 0;
    }
    v4 = (void *)(shadow_0 & 0xfffffffffffffffc);
    local_20 = 0;
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v4) /* likely */;
    }
    sub_141374c20(this->f0x70_64 + 24, ": ", 0xffffffffffffffff);
    sub_141374c20(this->f0x70_64 + 24, a4, 0xffffffffffffffff); return;
}
