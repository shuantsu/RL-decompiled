/* sub_140a86a60 @ 0x140a86a60
 * 418 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a86b3a (indirect)
 *   0x140a86b6a (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i8@rax sub_140a86a60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a4c260_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140a86a60_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86a60_2) == 32, "");

struct s_140a86a60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86a60_0) == 76, "");

// 0x140a86a60 sub_140a86a60 (418 bytes)
// likely: the result (heuristic)
int8_t sub_140a86a60(struct s_140a86a60_0 *a1, int32_t a2, struct s_140a86a60_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v9, *v10, *v11, *v13, *v15;
    uint8_t v2;
    int32_t v3, v8, v16;
    uint64_t v4, v7, v12, v14, v18, v19;
    uint32_t v5, v17, v20;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            v6 = (void *)a1->f0x0_64;
            v7 = a3->f0x0_64;
            v8 = v5;
            while (v8 != -1) {
                v9 = v6 + (int64_t)v8 * 40;
                if (*(uint64_u *)v9 != v7 || *(uint64_u *)(v9 + 8) != a3->f0x8_64) goto continue_140a86b01;
                v10 = v9 + 16;
                if (*(uint32_u *)v10 != a3->f0x10_32) goto continue_140a86b01;
                v2 = v8 != -1;
                if (v8 == -1) goto L_b18;
                v11 = v9 + 24;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    v13 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v13, 218)(v13, v12, v7) /* likely */;
                }
                *(uint128_u *)v9 = *(uint128_u *)a3;
                *(uint64_u *)v10 = a3->f0x10_64;
                v14 = a3->f0x18_64;
                *(uint64_u *)v11 = v14;
                if (v14 != 0) {
                    v15 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v15, 192)(v15, v14) /* likely */;
                }
                v16 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v17 = 0xffffffff;
                } else {
                    v17 = a1->f0x30_32;
                }
                *(uint32_u *)(a1->f0x0_64 + (int64_t)v16 * 40) = v17;
                a1->f0x30_32 = v16;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v18 = a1->f0x20_64;
                v19 = ((v18 == 0 ? (uint64_t)a1 + 16 : 0) | v18) + ((int64_t)(v16 / 32) << 2);
                *(uint32_u *)v19 = *(uint32_u *)v19 & ~shl32(1, (uint8_t)((uint32_t)v16 & 0x1f));
                *(uint32_u *)a4 = v8;
                goto L_b18;
            continue_140a86b01:
                v20 = *(uint32_u *)(v9 + 32);
                v8 = v20;
            }
        }
    }
L_b18:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
