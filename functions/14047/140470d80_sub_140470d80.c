/* sub_140470d80 @ 0x140470d80
 * 255 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140470dc5 sub_1403a6150
 *   0x140470e00 sub_14094ca00
 *   0x140470e21 (indirect)
 *   0x140470e35 sub_140469720
 *   0x140470e49 (indirect)
 *   0x140470e6a (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b97288 u"EventID"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140470d80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140470d80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140470d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140470d80_32 * */
    uint64_t f0x68_64; /* struct s_140470d80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470d80_0) == 112, "");

struct s_140470d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470d80_32) == 20, "");

struct s_140470d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470d80_33) == 8, "");

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

struct s_140470d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140469720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470d80_34) == 104, "");

struct s_140469720_0; /* likely: accessed elsewhere (types.h) */

// 0x140470d80 sub_140470d80 (255 bytes)
// likely: that there is no result (heuristic)
void sub_140470d80(struct s_140470d80_0 *a1)
{
    struct s_140470d80_32 *v1, *v9, *v12, *v13;
    uint64_t v2, v10;
    int32_t v3;
    uint16_t v4;
    int64_t v5, v7;
    void *v6;
    uint128_t v8;
    struct s_140470d80_34 *v11;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x68_64 == 0) {
        return;
    }
    v1 = (struct s_140470d80_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventID", 1);
    v3 = v1->f0x10_32;
    if (v3 < 1) {
        v4 = 300;
        v5 = __clobbered_rdx;
    } else {
        v6 = (void *)v1->f0x8_64;
        v7 = 0;
        while (*(uint64_u *)v6 != v2) {
            v7 = v7 + 1;
            if (v7 >= v3) {
                v4 = 300;
                v5 = v3;
                goto L_b8;
            }
            v6 = v6 + 32;
        }
        v4 = *(uint32_u *)*(uint64_u *)(v6 + 8);
        v5 = v3;
    }
L_b8:
    v8 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
    v9 = (struct s_140470d80_32 *)a1->f0x60_64;
    local_10 = v8;
    local_18 = 14;
    local_14 = v4;
    v10 = VCALL(v9, 2)(v9, v5, v2) /* likely */;
    v11 = (struct s_140470d80_34 *)a1->f0x68_64;
    local_c = v10;
    sub_140469720(v11->f0x60_64, &local_18);
    v12 = (struct s_140470d80_32 *)a1->f0x60_64;
    VCALL(v12, 1)(v12, *(uint64_u *)(a1->f0x68_64 + 96)) /* likely */;
    v13 = (struct s_140470d80_32 *)a1->f0x60_64;
    a1->f0x68_64 = 0;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1) /* likely */;
    }
    a1->f0x60_64 = 0;
    return;
}
