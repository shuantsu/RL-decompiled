/* sub_141315c00 @ 0x141315c00
 * 655 bytes, 28 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141315c1d __chkstk
 *   0x141315c81 sub_141315b10
 *   0x141315cb0 memcpy (import)
 *   0x141315cb8 sub_1411ab670
 *   0x141315cc7 sub_1411f7d90
 *   0x141315cf2 sub_1411f7dd0
 *   0x141315d13 sub_1411f7980
 *   0x141315d72 sub_1411ab670
 *   0x141315d81 sub_1411f7d90
 *   0x141315db4 sub_1411f7980
 *   0x141315dca memcpy (import)
 *   0x141315ddf sub_141315b10
 *   0x141315dfd sub_141315a80
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141315c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315a80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141315c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[36];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* struct s_141315c00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315c00_0) == 256, "");

struct s_141315c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f7bf0_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315c00_32) == 40, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141315c00 sub_141315c00 (655 bytes)
// likely: the result (heuristic)
int32_t sub_141315c00(struct s_141315c00_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v8, v9, v12, v16, v28, v30;
    int32_t v2;
    struct s_141315c00_32 *v3, *v4;
    void *v5, *v6, *v10, *v13, *v15, *v17, *v18, *v21, *v25, *v29;
    struct s_1411f7bf0_0 *v7;
    uint16_t v11, v27;
    uint8_t v14, v31;
    uint32_t v19, v20, v22, v23, v24, v26;

    v1 = a5;
    __chkstk();
    v2 = a1->f0xc0_32;
    v3 = (struct s_141315c00_32 *)a1->f0xf8_64;
    if (v3->f0x18_64 == 0) {
        return 0;
    }
    if (a4 != 0) {
        if (v1 != 0) {
            if ((uint32_t)sub_141315b10(a1, 2, a4, v1) == 0) {
                return 0;
            }
        }
    }
    v4 = (struct s_141315c00_32 *)a1->f0xf8_64;
    if (a3 != 0) {
        v5 = (void *)v4 + 262;
        memcpy(v5, (void *)v4 + 40, a1->f0xe8_64) /* likely */;
        v6 = (void *)sub_1411ab670(v4);
        if ((uint32_t)sub_1411f7d90(v4->f0x18_64, v6, 0) == 0) {
            return 0;
        }
        for (;;) {
            if ((uint32_t)sub_1411f7dd0(v4->f0x18_64, v5, a1->f0xe8_64) == 0) {
                return 0;
            }
            v7 = (struct s_1411f7bf0_0 *)v4->f0x18_64;
            if (a3 < v4->f0x20_64) {
                if ((uint32_t)sub_1411f7980(v7, v5, 0) == 0) {
                    return 0;
                }
                memcpy(a2, v5, a3) /* likely */;
                break;
            }
            if ((uint32_t)sub_1411f7980(v7, a2, 0) == 0) {
                return 0;
            }
            v8 = v4->f0x20_64;
            if (a3 == v8) break;
            v9 = a1->f0xe8_64 + (uint64_t)v4;
            v10 = (void *)(v9 + 261);
            v11 = (uint32_t)*(uint8_t *)v10 + 1;
            *(uint8_t *)v10 = v11;
            if ((uint8_t)(v11 >> 8) == 0) goto continue_141315d72;
            v12 = a1->f0xe8_64;
            v13 = (void *)(v9 + 260);
            for (;;) {
                if (v12 == 1) break;
                v12 = v12 - 1;
                v14 = *(uint8_t *)v13;
                *(uint8_t *)v13 = v14 + 1;
                if (v14 != 255) break;
                v13 = v13 - 1;
            }
        continue_141315d72:
            v15 = (void *)sub_1411ab670(v4);
            if ((uint32_t)sub_1411f7d90(v4->f0x18_64, v15, 0) == 0) {
                return 0;
            }
            a3 = a3 - v8;
            a2 = a2 + v8;
        }
    }
    if ((uint32_t)sub_141315b10(a1, 3, 0, 0) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141315a80(a1, (void *)v3 + 40, (void *)v3 + 151, a1->f0xe8_64) == 0) {
        return 0;
    }
    v16 = a1->f0xe8_64 + (uint64_t)v3;
    v17 = (void *)(v16 + 39);
    v18 = (void *)(v16 + 38);
    v19 = *(uint8_t *)v18;
    v20 = (uint8_t)v2 + (uint32_t)*(uint8_t *)v17;
    *(uint8_t *)v17 = v20;
    v21 = (void *)(v16 + 37);
    v22 = *(uint8_t *)v21;
    v23 = v19 + (v20 >> 8) + (uint8_t)((uint32_t)v2 >> 8);
    *(uint8_t *)v18 = v23;
    v24 = v22 + (v23 >> 8) + (uint8_t)((uint32_t)v2 >> 16);
    v25 = (void *)(v16 + 36);
    v26 = *(uint8_t *)v25;
    *(uint8_t *)v21 = v24;
    v27 = (uint8_t)((uint32_t)v2 >> 24) + (v24 >> 8) + v26;
    *(uint8_t *)v25 = v27;
    if ((uint8_t)(v27 >> 8) != 0) {
        v28 = a1->f0xe8_64;
        if (v28 != 4) {
            v29 = (void *)(v16 + 35);
            v30 = v28 - 4;
            do {
                v31 = *(uint8_t *)v29;
                *(uint8_t *)v29 = v31 + 1;
                if (v31 != 255) break;
                v29 = v29 - 1;
                v30 = v30 - 1;
            } while (v30 != 0);
        }
    }
    return 1;
}
