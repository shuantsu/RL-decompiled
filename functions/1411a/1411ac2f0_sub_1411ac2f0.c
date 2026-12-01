/* sub_1411ac2f0 @ 0x1411ac2f0
 * 346 bytes, 27 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ac303 __chkstk
 *   0x1411ac3f2 sub_1411a6cb0
 *   0x1411ac40e sub_1411accb0
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f59a20 g_141f59a20 addr
 *   0x141f59a58 g_141f59a58 addr
 *   0x141f59a5a g_141f59a5a addr
 * interface:
 *   signature: void sub_1411ac2f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ac2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2132];
    uint64_t f0x890_64; /* struct s_1411ac2f0_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411ac2f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac2f0_1) == 2472, "");

struct s_1411ac2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[376];
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64; /* pointer */
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac2f0_32) == 440, "");

struct s_1411ac2f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* struct s_1411ac2f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac2f0_33) == 1552, "");

struct s_1411ac2f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac2f0_34) == 40, "");

struct s_1411ac2f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac2f0_35) == 8, "");

// 0x1411ac2f0 sub_1411ac2f0 (346 bytes)
// likely: that there is no result (heuristic)
void sub_1411ac2f0(void *a1, struct s_1411ac2f0_1 *a2, uint32_t a3)
{
    struct s_1411ac2f0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v8;
    void *v4;
    uint16_t v6;
    struct s_1411ac2f0_34 *v7;
    struct s_1411ac2f0_35 *v9;

    __chkstk();
    v1 = (struct s_1411ac2f0_32 *)a2->f0x890_64;
    v2 = v1->f0x1c_32 & 0x30000;
    if (v2 == 0x10000) {
        v3 = 1;
        v4 = (void *)&g_141f59a58;
    } else if (v2 == 0x20000) {
        v4 = (void *)&g_141f59a5a;
        v3 = 1;
    } else if (v2 == 0x30000) {
        v3 = 2;
        v4 = (void *)&g_141f59a58;
    } else {
        if (a2->f0x38_32 == 1) {
            v4 = (void *)v1->f0x1a8_64;
            if (v4 != NULL) {
                v3 = v1->f0x1b0_64;
                goto L_b8;
            }
        }
        v4 = (void *)v1->f0x198_64;
        if (v4 == NULL) {
            v4 = (void *)&g_141f59a20;
            v3 = 28;
            goto L_b15;
        }
        v3 = v1->f0x1a0_64;
    L_b8:
        if (v3 == 0) {
            *(uint32_u *)a1 = *(uint32_u *)a1 | 0xb;
            return;
        }
    }
L_b15:
    v5 = 11;
    do {
        v6 = *(uint16_u *)v4;
        v7 = *(ptr_u *)(a2->f0x9a0_64 + 1544);
        v8 = 0;
        for (;;) {
            if (v7->f0x8_16 != v6) goto continue_1411ac3d9;
            if (v7->f0x24_32 == 0) break;
            v9 = (struct s_1411ac2f0_35 *)sub_1411a6cb0((int64_t)(int32_t)v7->f0x18_32);
            if (v9 == NULL) break;
            if ((v9->f0x4_32 & v5) == 0) break;
            if ((uint32_t)sub_1411accb0(a2, a3, v7) == 0) break;
            v5 = v5 & ~v9->f0x4_32;
            break;
        continue_1411ac3d9:
            v8 = v8 + 1;
            if (v8 >= 28) break;
            v7 = (void *)v7 + 40;
        }
        v4 = v4 + 2;
        v3 = v3 - 1;
    } while (v3 != 0);
    *(uint32_u *)a1 = *(uint32_u *)a1 | v5;
    return;
}
