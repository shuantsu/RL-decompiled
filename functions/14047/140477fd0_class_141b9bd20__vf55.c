/* class_141b9bd20::vf55 @ 0x140477fd0
 * name: class_141b9bd20::vf55 (vtable); C name class_141b9bd20__vf55
 * 357 bytes, 19 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0e60
 * calls:
 *   0x140478019 memcpy (import)
 *   0x1404780c6 sub_140398300
 *   0x1404780e5 sub_140324820
 *   0x140478119 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b95ba0 u"%d items"
 * class: class_141b9bd20 (slot 55, overrides sub_1403ab220) [likely]
 * vtable slots:
 *   slot 55 of 0x141b9bd20 vtable_141b9bd20 [code]
 * interface:
 *   signature: i64@rax class_141b9bd20__vf55(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140477fd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140477fd0_1) == 16, "");

struct class_141b9bd20; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

// 0x140477fd0 class_141b9bd20__vf55 (357 bytes)
// likely: the result (heuristic)
struct s_140477fd0_1 *class_141b9bd20__vf55(struct class_141b9bd20 *this, struct s_140477fd0_1 *a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v9, v12, v13, v14;
    int64_t v5, v10;
    void *v6, *v8, *v11;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_38 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (a3 != 0) {
        return a2;
    }
    v1 = this->f0x80_32;
    if (v1 < 2) {
        if (v1 < 1) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
        } else {
            v5 = 0;
            v6 = (void *)this->f0x78_64;
            v2 = 0;
            v3 = 0;
            v7 = v5 * 96 + (uint64_t)v6;
            v4 = *(uint32_u *)(v7 + 40) + *(uint32_u *)(v7 + 24) + *(uint32_u *)(v7 + 8);
        }
    } else {
        v8 = (void *)this->f0x78_64;
        v9 = ((uint64_t)((int64_t)v1 - 2) >> 1) + 1;
        v10 = v9 << 1;
        v11 = v8 + 24;
        v2 = 0;
        v3 = 0;
        do {
            v2 = v2 + (*(uint32_u *)(v11 - 16) + *(uint32_u *)(v11 + 16) + *(uint32_u *)v11);
            v3 = (uint32_t)v3 + (*(uint32_u *)(v11 + 112) + *(uint32_u *)(v11 + 96) + *(uint32_u *)(v11 + 80));
            v11 = v11 + 192;
            v9 = v9 - 1;
        } while (v9 != 0);
        if (v10 < v1) {
            v12 = v10 * 96 + (uint64_t)v8;
            v4 = *(uint32_u *)(v12 + 40) + *(uint32_u *)(v12 + 24) + *(uint32_u *)(v12 + 8);
        } else {
            v4 = 0;
        }
    }
    sub_140398300(&local_30, u"%d items", v2 + (uint32_t)v3 + v4, v3, 1) /* likely */;
    local_38 = 3;
    if ((void *)a2 == &local_30) {
        v13 = local_30;
    } else {
        v14 = a2->f0x0_64;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        a2->f0x0_64 = local_30;
        local_30 = 0;
        a2->f0x8_32 = *(uint32_u *)local_28;
        a2->f0xc_32 = *(uint32_u *)&local_28[4];
        v13 = 0;
    }
    *(uint64_u *)local_28 = 0;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return a2;
}
