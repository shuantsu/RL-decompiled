/* sub_140f6f590 @ 0x140f6f590
 * 471 bytes, 17 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6f61d sub_140f7ce70
 *   0x140f6f638 sub_140f7dca0
 *   0x140f6f673 sub_140f7dca0
 *   0x140f6f6ac sub_140e9c8d0
 *   0x140f6f6b7 sub_140eec7f0
 *   0x140f6f6d4 sub_140e9caf0
 *   0x140f6f6e5 sub_140e9c8d0
 *   0x140f6f6ef sub_140eec7f0
 *   0x140f6f70b sub_1402d7bd0
 *   0x140f6f72d sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f6f590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_32 */

struct s_140f6f590_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f590_1) == 112, "");

struct s_140f6f590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* struct s_140f6f590_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f590_32) == 28, "");

struct s_140f6f590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f590_33) == 689, "");

// 0x140f6f590 sub_140f6f590 (471 bytes)
// likely: that there is no result (heuristic)
void sub_140f6f590(struct class_141ef04f0 *this, struct s_140f6f590_1 *a2)
{
    struct s_140f6f590_32 *v1;
    uint64_t v2, v8, v10, v14, v15;
    uint32_t v3, v5;
    uint16_t v4, v7, v9;
    void *v6;
    int32_t v11, v12, v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140f6f590_32 *)this->f0x58_64;
    v2 = ((int64_t)(int32_t)this->f0x60_32 << 5) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    do {
        v3 = (uint32_t)*(uint8_t *)(v1->f0x10_64 + 688) & 1;
        if (v3 == v1->f0x18_32) goto continue_b14;
        v1->f0x18_32 = v3;
        v4 = v1->f0x8_16;
        a2->f0x46_8 = 1;
        v5 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)v5 - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v6 = (void *)a2->f0x30_64;
        *(uint16_u *)&shadow_0[4] = 4;
        *(uint16_u *)v6 = v4;
        *(uint32_u *)shadow_0 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v7 = a2->f0x44_16;
        a2->f0x44_16 = v7 < 4 ? 4 : v7;
        sub_140e9c8d0(a2, 6, (uint8_t)v3, 0);
        v8 = sub_140eec7f0(a2, (uint16_t)v5);
        a2->f0x46_8 = 1;
        v9 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        sub_140e9caf0(a2, 6, (uint32_t)v8);
        sub_140e9c8d0(a2, 4, 6, 0);
        v10 = sub_140eec7f0(a2, v9);
        v11 = a2->f0x68_32;
        v12 = a2->f0x6c_32;
        v13 = v11 + 1;
        a2->f0x68_32 = v13;
        if (v13 > v12) {
            v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 4);
            a2->f0x6c_32 = v14;
            v15 = a2->f0x60_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a2->f0x60_64 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v11 << 2)) = v10;
    continue_b14:
        v1 = (void *)v1 + 32;
    } while ((uint64_t)v1 != v2);
    return;
}
