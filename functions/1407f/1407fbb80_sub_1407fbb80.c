/* sub_1407fbb80 @ 0x1407fbb80
 * 479 bytes, 17 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fbc3f class_141c99cd0::~class_141c99cd0
 *   0x1407fbc51 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c99cd0 g_141c99cd0 stored
 * interface:
 *   signature: i8@rax sub_1407fbb80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140516b00_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1407fbb80_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fbb80_2) == 84, "");

struct s_1407fbb80_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407fbb80_0) == 76, "");

// 0x1407fbb80 sub_1407fbb80 (479 bytes)
// likely: the result (heuristic)
int8_t sub_1407fbb80(struct s_1407fbb80_0 *a1, int32_t a2, struct s_1407fbb80_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v11, *v12, *v13;
    uint8_t v2;
    uint16_t v3;
    int32_t v4, v8, v15;
    uint64_t v5, v9, v14, v17, v18;
    uint32_t v6, v10, v16;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a3->f0x0_16;
        v4 = a1->f0x48_32;
        if (v4 != 0) {
            v5 = a1->f0x40_64;
            v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v4 - 1) & a2) << 2));
            if (v6 != -1) {
                v7 = (void *)a1->f0x0_64;
                v8 = v6;
                for (;;) {
                    v9 = (int64_t)v8 * 96 + (uint64_t)v7;
                    if (*(uint16_u *)v9 == v3) break;
                    v10 = *(uint32_u *)(v9 + 88);
                    if (v10 == -1) goto L_b14;
                    v8 = v10;
                }
                v2 = v8 != -1;
                if (v8 != -1) {
                    v11 = (void *)(v9 + 48);
                    class_141c99cd0__dtor((struct class_141c99cd0 *)v11);
                    v12 = (void *)(v9 + 24);
                    *(uint64_u *)v12 = 0;
                    v13 = (void *)(v9 + 16);
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_140324820(v14) /* likely */;
                        *(uint64_u *)v13 = 0;
                    }
                    *(uint16_u *)v9 = a3->f0x0_16;
                    *(uint32_u *)(v9 + 8) = a3->f0x8_32;
                    *(uint64_u *)v13 = 0;
                    *(uint64_u *)v13 = a3->f0x10_64;
                    a3->f0x10_64 = 0;
                    *(uint32_u *)v12 = a3->f0x18_32;
                    *(uint32_u *)(v9 + 28) = a3->f0x1c_32;
                    a3->f0x18_64 = 0;
                    *(uint64_u *)(v9 + 32) = a3->f0x20_64;
                    *(uint64_u *)(v9 + 40) = a3->f0x28_64;
                    *(ptr_u *)v11 = (void *)&g_141c99cd0;
                    *(uint64_u *)(v9 + 56) = a3->f0x38_64;
                    *(uint64_u *)(v9 + 64) = a3->f0x40_64;
                    *(uint32_u *)(v9 + 72) = a3->f0x48_32;
                    *(uint32_u *)(v9 + 80) = a3->f0x50_32;
                    v15 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v16 = 0xffffffff;
                    } else {
                        v16 = a1->f0x30_32;
                    }
                    *(uint32_u *)((int64_t)v15 * 96 + a1->f0x0_64) = v16;
                    a1->f0x30_32 = v15;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v17 = a1->f0x20_64;
                    v18 = ((v17 == 0 ? (uint64_t)a1 + 16 : 0) | v17) + ((int64_t)(v15 / 32) << 2);
                    *(uint32_u *)v18 = *(uint32_u *)v18 & ~shl32(1, (uint8_t)((uint32_t)v15 & 0x1f));
                    *(uint32_u *)a4 = v8;
                }
            }
        }
    }
L_b14:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
