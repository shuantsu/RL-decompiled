/* sub_1403432a0 @ 0x1403432a0
 * 799 bytes, 51 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034330f (indirect)
 *   0x1403433cc (indirect)
 *   0x1403433dc (indirect)
 *   0x1403433f6 (indirect)
 *   0x1403434b2 (indirect)
 *   0x1403434e2 (indirect)
 *   0x14034354f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 24 ifs, 0 switches, 6 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da8 g_1423b0da8 read|write 8
 *   0x1423b8e1c g_1423b8e1c read 4
 * interface:
 *   signature: void sub_1403432a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403432a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403432a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403432a0_0) == 144, "");

struct s_1403432a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[36];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[24];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403432a0_1) == 120, "");

struct s_1403432a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403432a0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403432a0_32 * */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403432a0_32) == 156, "");

struct s_1403432a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403432a0_33) == 492, "");

// 0x1403432a0 sub_1403432a0 (799 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void sub_1403432a0(struct s_1403432a0_0 *a1, struct s_1403432a0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v6, v8, v12;
    struct s_1403432a0_32 *v2;
    struct s_1403432a0_0 *v3;
    uint64_t v4, v5, v10, v11;
    uint32_t v7;
    void *v9;

    v1 = a5;
    if (a4 == NULL) {
        VCALL(a1, 84)(a1, a2, a3, 0) /* likely */; return;
    }
    if (v1 == 0) {
        VCALL(a1, 84)(a1, a2, a3, 0) /* likely */; return;
    }
    if (a1 == NULL) {
        return;
    }
    v2 = (struct s_1403432a0_32 *)a1->f0x88_64;
    v3 = a1;
    for (;;) {
        while (v2 != NULL) {
            if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) == 0) goto continue_140343300;
            if (v2 == NULL) {
                return;
            }
            do {
                v4 = v2->f0x78_64;
                if ((v4 & 0x1011c20203000) != 0) {
                    if ((v4 >> 12) & 1 || ((v4 >> 13) & 1 && a2->f0x2c_32 != 0 && (int32_t)a2->f0x54_32 < 1) || ((v4 >> 21) & 1 && (a2->f0x74_32 & 0x1000) != 0)) goto L_b39;
                    if ((uint32_t)VCALL(v2, 109)(v2) /* likely */ != 0) {
                        if ((uint32_t)VCALL(a2, 29)(a2) /* likely */ != 0) goto L_b39;
                    }
                    if ((v2->f0x78_64 & 0x1000000000000) != 0) {
                        if ((uint32_t)VCALL(v2, 81)(v2) /* likely */ != 0) goto L_b39;
                    }
                    v5 = v2->f0x78_64;
                    if (((v5 & 0x10000000000) != 0 && a2->f0x58_32 != 0) || ((v5 & 0x400000000) != 0 && a2->f0x20_32 != 0) || ((v5 >> 29) & 1 && ((a2->f0x1c_32 != 0 && *(uint32_u *)&g_1423b8e1c == 0) || a2->f0x20_32 != 0 || a2->f0x24_32 != 0))) goto L_b39;
                }
                if ((int32_t)v2->f0x70_32 >= 1) {
                    v6 = 0;
                    do {
                        v7 = v2->f0x74_32;
                        v8 = v7 * v6 + v2->f0x98_32;
                        v9 = a3 + v8;
                        v10 = (int32_t)(v8 + v7) <= v1 ? (uint64_t)a4 : 0;
                        if ((uint32_t)VCALL(v2, 86)(v2, v9, v10 == 0 ? 0 : v10 + v8, a2->f0x74_32) /* likely */ == 0) {
                            v11 = *(uint64_u *)&g_1423b0da8;
                            *(ptr_u *)&g_1423b0da8 = v2;
                            VCALL(v2, 87)(v2, a2, v9, 0, a4 + v8) /* likely */;
                            *(uint64_u *)&g_1423b0da8 = v11;
                        }
                        v12 = v6 + 1;
                        v6 = v12;
                    } while (v6 < (int32_t)v2->f0x70_32);
                    a1 = v3;
                }
            L_b39:
                v2 = (struct s_1403432a0_32 *)v2->f0x60_64;
                if (a1 == NULL) goto L_b46;
                for (;;) {
                    while (v2 != NULL) {
                        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) goto L_b46;
                        v2 = (struct s_1403432a0_32 *)v2->f0x60_64;
                    }
                    a1 = (struct s_1403432a0_0 *)VCALL(a1, 82)(a1) /* likely */;
                    if (a1 == NULL) break;
                    v2 = (struct s_1403432a0_32 *)a1->f0x88_64;
                }
            L_b46:
                v3 = a1;
            } while (v2 != NULL);
            return;
        continue_140343300:
            v2 = (struct s_1403432a0_32 *)v2->f0x60_64;
        }
        a1 = (struct s_1403432a0_0 *)VCALL(a1, 82)(a1) /* likely */;
        if (a1 == NULL) break;
        v2 = (struct s_1403432a0_32 *)a1->f0x88_64;
        v3 = a1;
    }
    return;
}
