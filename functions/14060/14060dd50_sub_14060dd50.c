/* sub_14060dd50 @ 0x14060dd50
 * 431 bytes, 19 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060ddc0 sub_140624f40
 *   0x14060de3e sub_1403c4d50
 *   0x14060deb3 sub_1403963c0
 *   0x14060dec8 sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3dd00 u"Sound class '%s' does not exist"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_14060dd50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14060dd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64; /* pointer */
    uint8_t _pad_0x258[56];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[100];
    uint64_t f0x300_64; /* struct s_14060dd50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060dd50_0) == 776, "");

struct s_14060dd50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060dd50_32) == 156, "");

struct s_14060dd50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060dd50_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14060dd50 sub_14060dd50 (431 bytes)
// likely: that there is no result (heuristic)
void sub_14060dd50(struct s_14060dd50_0 *a1)
{
    struct s_14060dd50_32 *v1;
    uint64_t v2, v5, v6, v8, v12, v13, v18, v19;
    int32_t v3, v7, v11, v21;
    void *v4, *v10, *v14, *v15, *v20;
    uint32_t v9, v16;
    struct s_14060dd50_33 *v17;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_14060dd50_32 *)a1->f0x300_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x98_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)v1->f0x90_64;
        v5 = v2 + (uint64_t)v4;
        if ((*(uint8_t *)(v5 + 20) & 1) == 0) {
            v6 = *(uint64_u *)(v5 + 4);
            v7 = a1->f0x298_32;
            if (v7 != 0) {
                v8 = a1->f0x290_64;
                v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 648 : 0) | v8) + ((((int64_t)v7 - 1) & (int32_t)v6) << 2));
                v10 = (void *)a1->f0x250_64;
                v11 = v9;
                while (v11 != -1) {
                    v12 = (int64_t)v11 * 48 + (uint64_t)v10;
                    if (*(uint64_u *)v12 != v6) goto continue_14060de23;
                    v13 = v12 == 0 ? 0 : v12 + 8;
                    if (v13 == 0) break;
                    *(float_u *)v13 = *(float_u *)(v5 + 12) * *(float_u *)v13;
                    v14 = (void *)(v13 + 4);
                    *(float_u *)v14 = *(float_u *)(v2 + v1->f0x90_64 + 16) * *(float_u *)v14;
                    v15 = (void *)(v13 + 16);
                    *(float_u *)v15 = *(float_u *)(v2 + v1->f0x90_64 + 24) * *(float_u *)v15;
                    goto continue_b17;
                continue_14060de23:
                    v16 = *(uint32_u *)(v12 + 40);
                    v11 = v16;
                }
            }
            v17 = (struct s_14060dd50_33 *)sub_1403c4d50(v4 + 4 + (int64_t)v3 * 28, &local_18);
            if (v17->f0x8_32 == 0) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = v17->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Sound class '%s' does not exist", v18) /* likely */;
            local_10 = 0;
            v19 = local_18;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_18 = 0;
            }
        } else {
            v20 = v4 + (int64_t)v3 * 28;
            sub_140624f40(a1, v20, v20 + 4);
        }
    continue_b17:
        v21 = v3 + 1;
        v2 = v2 + 28;
        v3 = v21;
    } while (v3 < (int32_t)v1->f0x98_32);
    return;
}
