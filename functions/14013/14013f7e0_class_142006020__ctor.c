/* class_142006020::class_142006020 @ 0x14013f7e0
 * name: class_142006020::class_142006020 (vtable); C name class_142006020__ctor
 * 445 bytes, 15 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013f9a0, unwind sub_14013fa80, unwind sub_14013fab0
 * calls:
 *   0x14013f813 sub_140138c50
 *   0x14013f81e class_142006df0::class_142006df0
 *   0x14013f8e1 free (import)
 *   0x14013f932 sub_1400c49b0
 *   0x14013f943 sub_140092130
 *   0x14013f986 memset (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142006020 g_142006020 stored
 * constructor candidate of class_142006020 [likely: installs, after-alloc]
 * interface:
 *   signature: void class_142006020__ctor(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006020; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_32, f0x9c_32, f0xa8_64, f0xb0_64 */

struct s_14013f7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f7e0_32) == 192, "");

// 0x14013f7e0 class_142006020__ctor (445 bytes)
// likely: that there is no result (heuristic)
void class_142006020__ctor(struct class_142006020 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v14;
    void *v4, *v5, *v10;
    struct s_14013f7e0_32 *v13;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    sub_140138c50(local_68, a2, a3, a4);
    class_142006df0__ctor((struct class_142006df0 *)this, local_68);
    v1 = local_60;
    v2 = local_58;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)local_50;
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4) /* likely */;
    this->vt = (void *)&g_142006020;
    this->f0x98_32 = a2;
    this->f0x9c_32 = a3;
    v11 = ((uint64_t)this->f0x90_32 + 63) >> 6;
    this->f0xa8_64 = 0x1fffffffffffffff;
    local_48 = (uint64_t)this;
    this->f0xb0_64 = v11;
    sub_1400c49b0(v11);
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = sub_140092130(v11 << 3) /* likely */;
    }
    v13 = (struct s_14013f7e0_32 *)local_48;
    v13->f0xb8_64 = v12;
    if (v13->f0xb0_64 != 0) {
        *(uint64_u *)v12 = 0;
        v14 = v13->f0xb0_64;
        if (v14 != 1) {
            memset(v12 + 8, 0, (v14 << 3) - 8) /* likely */;
        }
    }
    return;
}
