/* sub_140920a10 @ 0x140920a10
 * 483 bytes, 18 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140920a28 sub_140924210
 *   0x140920aa2 sub_14054abe0
 *   0x140920ae3 sub_140920c00
 *   0x140920ba0 sub_140920c00
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c4288 g_1422c4288 read 4
 * class: class_141ce8028 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140920a10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x88_64, f0x90_32, f0xa0_32 */

struct s_140920a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920a10_32) == 312, "");

struct s_140920a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920a10_33) == 324, "");

struct s_140920a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920a10_34) == 24, "");

// 0x140920a10 sub_140920a10 (483 bytes)
// likely: that there is no result (heuristic)
void sub_140920a10(struct class_141ce8028 *this, uint32_t a2)
{
    uint64_t v1, v2, v4, v8, v14;
    int32_t v3, v13, v17;
    void *v5, *v7, *v9, *v10, *v11;
    struct s_140920a10_33 *v6;
    struct s_140920a10_34 *v12;
    uint32_t v15, v16;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0xa0_32 != 0) {
        sub_140924210(this);
    }
    if ((int32_t)this->f0x90_32 < 1) {
        this->f0xa0_32 = 1;
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0x88_64 + v1;
        shadow_0 = this->f0x8_64 + v2;
        v5 = (void *)(v4 + 16);
        v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v4 + 304) + ((int64_t)*(int32_u *)(v4 + 8) << 3));
        sub_14054abe0(v5);
        v7 = (void *)(v4 + 12);
        v8 = *(uint32_u *)v7;
        v9 = (void *)v6 + 112;
        local_58 = (uint64_t)v9;
        v10 = (void *)v6 + 16;
        v11 = (void *)v6 + 240;
        local_48 = (uint64_t)v5;
        local_50 = (uint64_t)v11;
        *(uint128_u *)local_40 = 0;
        sub_140920c00(v4 + 144, &local_58, v10, v8, a2);
        v12 = (struct s_140920a10_34 *)shadow_0;
        v13 = v12->f0x14_32;
        if (v13 < 0 || v13 >= (int32_t)v6->f0x140_32 || *(uint32_u *)&g_1422c4288 != 0) goto continue_b15;
        v14 = v6->f0x138_64 + (int64_t)v13 * 232;
        if (*(uint32_u *)(v14 + 208) != 1 || *(int32_u *)(v14 + 184) < 1) {
            v15 = 0;
        } else {
            v15 = 1;
        }
        local_48 = (uint64_t)v5;
        v16 = v12->f0x10_32;
        local_58 = (uint64_t)v9;
        local_50 = (uint64_t)v11;
        *(uint128_u *)local_40 = 0;
        if (v16 != 1) {
            *(uint64_u *)&local_40[8] = v4 + 80;
        } else {
            *(uint64_u *)local_40 = v14;
        }
        sub_140920c00(v4 + 240, &local_58, v15 == 0 ? (uint64_t)v10 : v14 + 176, *(uint32_u *)v7, a2);
    continue_b15:
        v17 = v3 + 1;
        v1 = v1 + 352;
        v2 = v2 + 32;
        v3 = v17;
    } while (v3 < (int32_t)this->f0x90_32);
    this->f0xa0_32 = 1;
    return;
}
