/* sub_14108a700 @ 0x14108a700
 * 534 bytes, 37 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108a78c sub_1410898b0
 *   0x14108a7c7 sub_14108a050
 *   0x14108a826 sub_14108b2c0
 *   0x14108a85a AkTlsGetValue
 *   0x14108a86e AkTlsSetValue
 *   0x14108a8b2 Sleep (import)
 * structure: 19 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425194f0 g_1425194f0 read|write|addr|indexed 4
 *   0x1425194f8 g_1425194f8 addr
 *   0x142519500 g_142519500 addr
 *   0x142519b50 g_142519b50 read|addr|indexed 4
 * interface:
 *   signature: void sub_14108a700(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108a700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3288];
    uint64_t f0xce0_64; /* struct s_14108a700_32 * */
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[32];
    uint64_t f0xd10_64;
    uint8_t _pad_0xd18[4];
    uint32_t f0xd1c_32;
    uint8_t _pad_0xd20[9200];
    uint64_t f0x3110_64; /* struct s_14108a700_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a700_1) == 12568, "");

struct s_14108a700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14108a700_32 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64; /* struct s_14108a700_33 * */
    uint64_t f0x50_64; /* struct s_14108a700_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a700_32) == 88, "");

struct s_14108a700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14108a700_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a700_33) == 88, "");

struct s_14108a700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14108a700_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108a700_34) == 80, "");

struct s_14108b2c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14108a700 sub_14108a700 (534 bytes)
// likely: that there is no result (heuristic)
void sub_14108a700(int32_t a1, struct s_14108a700_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6, v8, v11, v12, v13, v14, v19;
    struct s_14108a700_32 *v2, *v4;
    uint32_t v3, v15, v16, v17, v18;
    struct s_14108a700_33 *v5;
    struct s_14108a700_34 *v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return;
    }
    v1 = a1;
    v2 = (struct s_14108a700_32 *)a2->f0xce0_64;
    a2->f0xce0_64 = 0;
    while (v2 != NULL) {
        v3 = v2->f0xc_32;
        v4 = (struct s_14108a700_32 *)v2->f0x0_64;
        if (v3 > 125) {
            if (v3 == -1) {
                sub_1410898b0((uint32_t)a1, v2);
                goto continue_b13;
            }
            a2->f0xce8_64 = a2->f0xce8_64 - 1;
            v5 = (struct s_14108a700_33 *)v2->f0x48_64;
            if (a2->f0x3110_64 == (uint64_t)v2) {
                a2->f0x3110_64 = (uint64_t)v5;
                sub_14108a050((uint32_t)a1, a2, v2);
                goto continue_b13;
            }
        } else {
            a2->f0xce8_64 = a2->f0xce8_64 - 1;
            v5 = (struct s_14108a700_33 *)v2->f0x48_64;
            v6 = (uint64_t)a2 + ((uint64_t)v2->f0xc_32 << 3) + 0x2d20;
            if (*(uint64_u *)v6 == (uint64_t)v2) {
                *(ptr_u *)v6 = v5;
                sub_14108a050((uint32_t)a1, a2, v2);
                goto continue_b13;
            }
        }
        v7 = (struct s_14108a700_34 *)v2->f0x50_64;
        v7->f0x48_64 = (uint64_t)v5;
        if (v5 == NULL) {
            sub_14108a050((uint32_t)a1, a2, v2);
        } else {
            v5->f0x50_64 = (uint64_t)v7;
            sub_14108a050((uint32_t)a1, a2, v2);
        }
    continue_b13:
        v2 = v4;
    }
    if (a4 != 0 || a2->f0xd1c_32 != 0) {
        v8 = 0;
        do {
            if (v8 != 0) {
                v9 = (void *)a2 + (v8 * 264 + 3104);
            } else {
                v9 = (void *)a2 + 3032;
            }
            if (*(uint64_u *)v9 == 0) goto continue_b24;
            v10 = v9 + 8;
            v11 = 0;
            do {
                sub_14108b2c0((uint32_t)a1, *(uint64_u *)v10);
                v11 = v11 + 1;
                v10 = v10 + 8;
            } while (v11 < *(uint64_u *)v9);
            *(uint64_u *)v9 = 0;
        continue_b24:
            v8 = v8 + 1;
        } while (v8 < 32);
    }
    v12 = (v1 << 2) + (uint64_t)g_142519b50;
    if (AkTlsGetValue(*(uint32_u *)v12) == (uint64_t)a2) {
        AkTlsSetValue(*(uint32_u *)v12, 0);
    }
    v13 = v1 * 1592;
    v14 = v13 + (uint64_t)g_1425194f0;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 == 0 ? 1 : v15;
    if (-v15 != 0) {
        v16 = 1000;
        for (;;) {
            if (v16 == 0) break;
            pause();
            v17 = *(uint32_u *)v14;
            *(uint32_u *)v14 = v17 == 0 ? 1 : v17;
            if (-v17 == 0) {
                if (v16 != 1) goto L_b34;
                break;
            }
            v16 = v16 - 1;
        }
        do {
            Sleep(1) /* likely */;
            v18 = *(uint32_u *)v14;
            *(uint32_u *)v14 = v18 == 0 ? 1 : v18;
        } while (-v18 != 0);
    }
L_b34:
    a2->f0x0_64 = 0xffffffffffffffff;
    v19 = (a3 == 0 ? (uint64_t)&g_1425194f8 : (uint64_t)&g_142519500) + v13;
    a2->f0xd10_64 = *(uint64_u *)v19;
    *(ptr_u *)v19 = a2;
    *(uint32_u *)v14 = 0;
    return;
}
