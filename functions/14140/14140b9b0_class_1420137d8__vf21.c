/* class_1420137d8::vf21 @ 0x14140b9b0
 * name: class_1420137d8::vf21 (vtable); C name class_1420137d8__vf21
 * 195 bytes, 6 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140ba07 (indirect)
 *   0x14140ba17 (indirect)
 *   0x14140ba24 (indirect)
 *   0x14140ba47 (indirect)
 *   0x14140ba53 sub_1403ec1a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420137d8 (slot 21, overrides class_1420086e0::vf21) [likely]
 * vtable slots:
 *   slot 21 of 0x1420137d8 vtable_1420137d8 [code]
 * interface:
 *   signature: i64@rax class_1420137d8__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420137d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14140b9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14140b9b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140b9b0_32) == 40, "");

struct s_14140b9b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14140b9b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140b9b0_33) == 24, "");

// 0x14140b9b0 class_1420137d8__vf21 (195 bytes)
// likely: the result (heuristic)
uint64_t class_1420137d8__vf21(struct class_1420137d8 *this, void *a2)
{
    struct s_14140b9b0_33 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x10_64 != 0) {
        v1 = *(ptr_u *)(this->f0x10_64 + 32);
        if (v1 != NULL) {
            v1 = (struct s_14140b9b0_33 *)v1->f0x10_64;
        }
        if (v1 == a2) {
            return this->f0x10_64;
        }
    }
    this->f0x10_64 = 0;
    v2 = *(ptr_u *)a2;
    v3 = this->vt->vf12__purecall(this) /* likely */;
    v4 = this->vt->vf5__purecall(this, shadow_0) /* likely */;
    v5 = this->vt->vf4__purecall(this) /* likely */;
    v6 = VTCALL(v2, 1)(a2, (uint32_t)v5, 1, v4, (uint32_t)v3, this, 0) /* likely */;
    sub_1403ec1a0(this, v6);
    return v6;
}
