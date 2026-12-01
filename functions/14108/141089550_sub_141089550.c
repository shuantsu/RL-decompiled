/* sub_141089550 @ 0x141089550
 * 567 bytes, 38 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141089605 Sleep (import)
 *   0x141089777 sub_1410898b0
 * tail calls:
 *   sub_141089790
 *   sub_14108a050
 * structure: 20 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 * interface:
 *   signature: void sub_141089550(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141089550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089550_32) == 56, "");

struct s_141089550_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141089550_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_141089550_34 * */
    uint64_t f0x48_64; /* struct s_141089550_35 * */
    uint64_t f0x50_64; /* struct s_141089550_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089550_33) == 88, "");

struct s_141089550_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3024];
    uint64_t f0xbd8_64;
    uint8_t _pad_0xbe0[256];
    uint64_t f0xce0_64; /* struct s_141089550_33 * */
    uint64_t f0xce8_64;
    uint64_t f0xcf0_64; /* struct s_141089550_33 * */
    uint64_t f0xcf8_64; /* struct s_141089550_33 * */
    uint32_t f0xd00_32;
    uint8_t _pad_0xd04[24];
    uint32_t f0xd1c_32;
    uint8_t _pad_0xd20[9200];
    uint64_t f0x3110_64; /* struct s_141089550_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089550_34) == 12568, "");

struct s_141089550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141089550_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089550_35) == 88, "");

struct s_141089550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141089550_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089550_36) == 80, "");

// 0x141089550 sub_141089550 (567 bytes)
// likely: that there is no result (heuristic)
void sub_141089550(int32_t a1, void *a2)
{
    struct s_141089550_32 *gs_base; // = gs_base at entry
    uint64_t v1, v5, v6, v13, v17;
    struct s_141089550_33 *v2, *v10, *v11, *v14, *v15;
    uint32_t v3, v7, v8;
    struct s_141089550_34 *v4, *v9, *v12, *v19;
    struct s_141089550_35 *v16;
    struct s_141089550_36 *v18;

    v1 = (int64_t)a1 * 1592;
    v2 = (struct s_141089550_33 *)((uint64_t)a2 & *(uint64_u *)(g_142518f48 + v1));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xc_32;
    if (v3 <= 125) {
        if ((v2->f0x28_8 & 4) != 0) {
            a2 = a2 + (int32_t)-(((uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)v2 - 128) % v2->f0x24_32);
        }
        v4 = (struct s_141089550_34 *)v2->f0x40_64;
        v5 = v4->f0x0_64;
        if (v5 == 0 || v5 == gs_base->f0x30_64) {
            sub_141089790((uint32_t)a1, v2, a2); return;
        }
        if (v4->f0xd1c_32 != 0) {
            sub_141089790((uint32_t)a1, v2, a2); return;
        }
        v6 = v2->f0x18_64;
        v2->f0x18_64 = 0xffffffffffffffff;
        if (v6 == -1) {
            v7 = 1000;
            for (;;) {
                if (v7 == 0) break;
                pause();
                v6 = v2->f0x18_64;
                v2->f0x18_64 = 0xffffffffffffffff;
                if (v6 != -1) goto L_b12;
                v7 = v7 - 1;
            }
            do {
                Sleep(1) /* likely */;
                v6 = v2->f0x18_64;
                v2->f0x18_64 = 0xffffffffffffffff;
            } while (v6 == -1);
        }
    L_b12:
        *(uint64_u *)a2 = v6;
        v2->f0x20_32 = v2->f0x20_32 + 1;
        v8 = v2->f0x20_32;
        v2->f0x18_64 = (uint64_t)a2;
        if (v8 != v2->f0x8_32) {
            return;
        }
        v9 = (struct s_141089550_34 *)v2->f0x40_64;
        do {
            v10 = (struct s_141089550_33 *)v9->f0xce0_64;
            v2->f0x0_64 = (uint64_t)v10;
            v11 = (struct s_141089550_33 *)v9->f0xce0_64;
            v9->f0xce0_64 = v10 == v11 ? (uint64_t)v2 : (uint64_t)v11;
        } while (v10 != v11);
        return;
    }
    if (v3 == 126) {
        v12 = (struct s_141089550_34 *)v2->f0x40_64;
        v13 = v12->f0x0_64;
        if (v13 != 0 && v13 != gs_base->f0x30_64 && v12->f0xd1c_32 == 0) {
            do {
                v14 = (struct s_141089550_33 *)v12->f0xce0_64;
                v2->f0x0_64 = (uint64_t)v14;
                v15 = (struct s_141089550_33 *)v12->f0xce0_64;
                v12->f0xce0_64 = v14 == v15 ? (uint64_t)v2 : (uint64_t)v15;
            } while (v14 != v15);
            return;
        }
        v12->f0xce8_64 = v12->f0xce8_64 - 1;
        v16 = (struct s_141089550_35 *)v2->f0x48_64;
        v17 = v2->f0x40_64 + 0x3110;
        if (*(uint64_u *)v17 != (uint64_t)v2) {
            v18 = (struct s_141089550_36 *)v2->f0x50_64;
            v18->f0x48_64 = (uint64_t)v16;
            if (v16 != NULL) {
                v16->f0x50_64 = (uint64_t)v18;
            }
        } else {
            *(ptr_u *)v17 = v16;
        }
        v19 = (struct s_141089550_34 *)v2->f0x40_64;
        if (v2->f0x2c_32 < 2 || v19->f0xbd8_64 != 0) {
            sub_14108a050((uint32_t)a1, v19, v2); return;
        }
        if (v19->f0xd1c_32 != 0) {
            sub_14108a050((uint32_t)a1, v19, v2); return;
        }
        if (v19->f0xd00_32 == 0) {
            v19->f0xcf0_64 = (uint64_t)v2;
            v19->f0xd00_32 = v2->f0x2c_32;
            if ((v2->f0x28_8 & 1) == 0) {
                v2 = (void *)v2 - v2->f0x34_32 * *(uint64_u *)(g_142518f38 + v1);
            }
            v19->f0xcf8_64 = (uint64_t)v2;
            return;
        }
        sub_14108a050((uint32_t)a1, v19, v2); return;
    }
    sub_1410898b0((uint32_t)a1, v2);
    return;
}
