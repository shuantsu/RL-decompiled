/* class_141a611b8::vf16 @ 0x140299860
 * name: class_141a611b8::vf16 (vtable); C name class_141a611b8__vf16
 * 411 bytes, 11 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402998d0 sub_14027cc50
 *   0x1402999d0 (indirect)
 *   0x1402999e1 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141a611b8 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x141a611b8 vtable_141a611b8 [code]
 * interface:
 *   signature: void class_141a611b8__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a611b8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x28_64, f0x60_64, f0x68_32 */

struct s_14027cc50_0; /* likely: accessed elsewhere (types.h) */

struct s_14027d220_1; /* likely: accessed elsewhere (types.h) */

struct s_140299860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299860_32) == 44, "");

// 0x140299860 class_141a611b8__vf16 (411 bytes)
// likely: that there is no result (heuristic)
void class_141a611b8__vf16(struct class_141a611b8 *this, uint64_t a2)
{
    int32_t v1, v3, v26;
    uint64_t v2, v4, v7, v9, v16, v23, v24, v25;
    struct s_14027cc50_0 *v5;
    void *v6, *v8, *v11, *v13, *v15, *v17, *v19, *v21;
    uint128_t v10, v14, v18, v20;
    uint32_t v12, v22;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    this->f0x68_32 = this->f0x68_32 + 1;
    v1 = this->f0x1c_32 - 1;
    if (v1 < 0) {
        this->vt->vf17(this) /* likely */;
        return;
    }
    v2 = (int64_t)v1 * 96;
    v3 = v1;
    do {
        v4 = v2 + this->f0x28_64;
        if (*(uint64_u *)(v4 + 64) != a2) goto continue_b8;
        this->f0x68_32 = this->f0x68_32 + 1;
        v5 = (struct s_14027cc50_0 *)this->f0x60_64;
        if (v5 != NULL) {
            sub_14027cc50(v5, *(uint64_u *)(v4 + 80));
        }
        v6 = (void *)this->f0x28_64;
        v7 = v2 + (uint64_t)v6;
        v8 = (void *)(v7 + 64);
        v9 = *(uint64_u *)v8;
        v10 = *(uint128_u *)v7;
        local_38 = v9;
        v11 = (void *)(v7 + 72);
        v12 = *(uint32_u *)v11;
        v13 = (void *)(v7 + 16);
        v14 = *(uint128_u *)v13;
        local_30 = v12;
        v15 = (void *)(v7 + 80);
        v16 = *(uint64_u *)v15;
        v17 = (void *)(v7 + 32);
        v18 = *(uint128_u *)v17;
        local_28 = v16;
        v19 = (void *)(v7 + 48);
        v20 = *(uint128_u *)v19;
        v21 = (void *)(v7 + 76);
        v22 = *(uint32_u *)v21;
        v23 = (int64_t)(int32_t)this->f0x1c_32 * 96;
        v24 = v23 + (uint64_t)v6;
        *(uint128_u *)v7 = *(uint128_u *)(v24 - 96);
        *(uint128_u *)v13 = *(uint128_u *)(v24 - 80);
        *(uint128_u *)v17 = *(uint128_u *)(v24 - 64);
        *(uint128_u *)v19 = *(uint128_u *)(v24 - 48);
        *(uint64_u *)v8 = *(uint64_u *)(v24 - 32);
        *(uint32_u *)v11 = *(uint32_u *)(v24 - 24);
        *(uint32_u *)v21 = *(uint32_u *)(v24 - 20);
        *(uint64_u *)v15 = *(uint64_u *)(v24 - 16);
        v25 = v23 + this->f0x28_64;
        *(uint128_u *)(v25 - 96) = v10;
        *(uint128_u *)(v25 - 80) = v14;
        *(uint128_u *)(v25 - 64) = v18;
        *(uint128_u *)(v25 - 48) = v20;
        *(uint64_u *)(v25 - 32) = v9;
        *(uint32_u *)(v25 - 24) = v12;
        *(uint64_u *)(v25 - 16) = v16;
        *(uint32_u *)(v25 - 20) = v22;
        if (this->f0x60_64 != 0) {
            *(uint32_u *)(*(uint64_u *)(v2 + this->f0x28_64 + 80) + 40) = v3;
        }
        this->f0x1c_32 = this->f0x1c_32 - 1;
    continue_b8:
        v26 = v3 - 1;
        v2 = v2 - 96;
        v3 = v26;
    } while (v3 > -1);
    this->vt->vf17(this) /* likely */;
    return;
}
