/* sub_140fa9fa0 @ 0x140fa9fa0
 * 668 bytes, 32 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa9fc1 sub_14100c6e0
 *   0x140faa075 memcpy (import)
 *   0x140faa082 sub_14100c6d0
 *   0x140faa08a sub_140fcff30
 *   0x140faa0d0 sub_140fab400
 *   0x140faa0dd sub_14100c6d0
 *   0x140faa0e5 sub_140fcff30
 *   0x140faa197 memset (import)
 *   0x140faa1df sub_140fa98d0
 * tail calls:
 *   sub_140fc9c40
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fa9fa0(i8 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa9fa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9fa0_2) == 428, "");

struct s_140fa9fa0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[108];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[67];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[55];
            uint64_t f0xf0_64; /* pointer */
            uint64_t f0xf8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9fa0_3) == 256, "");

struct s_140fcff30_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa9fa0 sub_140fa9fa0 (668 bytes)
// likely: that there is no result (heuristic)
void sub_140fa9fa0(uint8_t a1, uint32_t a2, struct s_140fa9fa0_2 *a3, struct s_140fa9fa0_3 *a4)
{
    uint64_t v1, v4, v5, v9, v16, v18, v19;
    uint32_t v2, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v20, v22;
    void *v3;
    uint8_t v21;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2;
    if ((*(uint32_u *)sub_14100c6e0(a3, &shadow_3) & 0xf00) == 768) {
        v2 = a4->f0xb0_32;
        v3 = (void *)a4->f0xf0_64;
        if ((v2 & 0xf00) != 768) {
            v4 = v2;
        } else {
            v4 = a4->f0xb8_32;
        }
        sub_140fc9c40(a2, v4, v3); return;
    }
    if (a4->f0x6c_8 != 0) {
        v5 = sub_140fcff30(sub_14100c6d0(a3));
        local_30 = v5;
        if (v5 == 0) {
            return;
        }
        if ((a2 & 0xf00) != 256) {
            v6 = v1;
        } else {
            v7 = (a2 >> 12) & 0xffff7;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                v9 = v7;
                do {
                    v8 = v8 + 1;
                    v10 = (uint32_t)v9 & (uint32_t)(v9 - 1);
                    v9 = v10;
                } while (v10 != 0);
            }
            v6 = (v7 << 12) | (uint8_t)v8 | 0x100;
        }
        v11 = a4->f0xb0_32;
        if ((v11 & 0xf00) != 768) {
            v12 = v11;
        } else {
            v12 = a4->f0xb8_32;
        }
        local_38 = (uint8_t)v12;
        v13 = (uint8_t)a2;
        shadow_3 = v13;
        v14 = (uint32_t)((uint64_t)(uint8_t)v12 + 7) >> 3;
        v15 = (v14 * v13) << 5;
        memset(a4->f0xf0_64, 0, v15) /* likely */;
        if ((uint8_t)v6 != 0) {
            sub_140fa98d0((void *)a4 + 88, (void *)a4 + 40, 1, v1, v6, v12, v15 >> 2, local_30 + 264, a4->f0xf0_64);
        }
        if (((uint8_t)(a2 >> 12) & 8) != 0 && (v12 & 0x8000) != 0) {
            *(uint32_u *)(a4->f0xf0_64 + (((((shadow_3 - 1) * v14) << 3) + (uint64_t)(local_38 - 1)) << 2)) = 0x3f800000;
        }
    } else if (a1 != 0 || ((uint8_t)(a3->f0x1a8_32 >> 1) & 1) != 0) {
        v16 = sub_140fcff30(sub_14100c6d0(a3));
        if (v16 != 0) {
            v17 = a4->f0xb0_32;
            v18 = a4->f0xf0_64;
            if ((v17 & 0xf00) != 768) {
                v19 = v17;
            } else {
                v19 = a4->f0xb8_32;
            }
            sub_140fab400((void *)a4 + 88, a2, v19, v16 + 264, v18);
        }
    } else {
        v20 = a4->f0xb0_32;
        if ((v20 & 0xf00) != 768) {
            v21 = v20;
        } else {
            v21 = a4->f0xb8_32;
        }
        v22 = (((uint32_t)v21 + 7) & 0xfffffff8) * a4->f0xb8_8;
        if (v22 != 0) {
            memcpy(a4->f0xf0_64, a4->f0xf8_64, (uint64_t)v22 << 2) /* likely */;
        }
    }
    return;
}
