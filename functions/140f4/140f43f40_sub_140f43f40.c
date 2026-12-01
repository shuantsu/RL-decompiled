/* sub_140f43f40 @ 0x140f43f40
 * 585 bytes, 22 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f43f6f sub_140f76760
 *   0x140f43fbf sub_1402d7bd0
 *   0x140f43fdf sub_140324c10
 *   0x140f4404e sub_140f7ce70
 *   0x140f44069 sub_140f7dca0
 *   0x140f440a3 sub_140f7dca0
 *   0x140f440d2 sub_140eec7f0
 *   0x140f440ef sub_140e9caf0
 *   0x140f44100 sub_140e9c8d0
 *   0x140f4410a sub_140eec7f0
 *   0x140f44125 sub_1402d7bd0
 *   0x140f44147 sub_140324c10
 *   0x140f4416c sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f43f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f43f40_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f43f40_1) == 112, "");

struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x30_32 */

// 0x140f43f40 sub_140f43f40 (585 bytes)
// likely: that there is no result (heuristic)
void sub_140f43f40(struct class_141ef04f0 *this, struct s_140f43f40_1 *a2)
{
    void *v1, *v3, *v8, *v9;
    uint64_t v2, v7, v13, v15, v19, v20;
    int32_t v4, v6, v16, v17, v18;
    uint32_t v5, v11;
    uint16_t v10, v12, v14;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    this->f0x30_32 = 0;
    sub_140f76760(a2, (void *)this + 40);
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = (void *)this->f0x10_64;
    v2 = ((int64_t)(int32_t)this->f0x18_32 << 4) + (uint64_t)v1;
    v3 = NULL;
    v4 = 0;
    v5 = 0;
    while ((uint64_t)v1 != v2) {
        v6 = v4 + 1;
        *(uint32_u *)local_30 = v6;
        if (v6 <= (int32_t)v5) goto continue_b5;
        v7 = sub_1402d7bd0((uint32_t)v6, v5, 2);
        v5 = v7;
        *(uint32_u *)&local_30[4] = v7;
        if (v3 != NULL || (int32_t)v7 >= 1) {
            v3 = (void *)sub_140324c10(v3, (uint32_t)(v7 << 1), 8) /* likely */;
            local_38 = (uint64_t)v3;
        }
    continue_b5:
        *(uint16_u *)(v3 + ((int64_t)v4 << 1)) = *(uint16_u *)(v1 + 8);
        v1 = v1 + 16;
        v4 = v6;
    }
    v8 = v3 + ((int64_t)v4 << 1);
    v9 = v3;
    while (v9 != v8) {
        v10 = *(uint16_u *)v9;
        a2->f0x46_8 = 1;
        v11 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)v11 - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        *(uint16_u *)a2->f0x30_64 = v10;
        *(uint32_u *)shadow_2 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        *(uint16_u *)&shadow_2[4] = 4;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_2;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v12 = a2->f0x44_16;
        a2->f0x44_16 = v12 < 4 ? 4 : v12;
        v13 = sub_140eec7f0(a2, (uint16_t)v11);
        a2->f0x46_8 = 1;
        v14 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        sub_140e9caf0(a2, 6, (uint32_t)v13);
        sub_140e9c8d0(a2, 4, 14, 0);
        v15 = sub_140eec7f0(a2, v14);
        v16 = a2->f0x68_32;
        v17 = v16 + 1;
        a2->f0x68_32 = v17;
        v18 = a2->f0x6c_32;
        if (v17 <= v18) goto continue_b18;
        v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 4);
        a2->f0x6c_32 = v19;
        v20 = a2->f0x60_64;
        if (v20 != 0 || (int32_t)v19 >= 1) {
            a2->f0x60_64 = sub_140324c10(v20, (uint32_t)(v19 << 2), 8) /* likely */;
        }
    continue_b18:
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v16 << 2)) = v15;
        v9 = v9 + 2;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
