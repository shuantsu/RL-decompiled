/* sub_140e37c30 @ 0x140e37c30
 * 255 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e37c56 sub_1403378d0
 *   0x140e37d18 sub_1403963c0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5b0b0 u"UGFxDataStore_X::GetObject - class not specified"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140e37c30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e37c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37c30_0) == 124, "");

struct s_140e37c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37c30_32) == 104, "");

struct s_140e37c30_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e37c30_16 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* struct s_140e37c30_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37c30_16) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e37c30 sub_140e37c30 (255 bytes)
// likely: the result (heuristic)
void *sub_140e37c30(struct s_140e37c30_0 *a1, struct s_1403378d0_0 *a2, int32_t a3)
{
    struct s_140e37c30_32 *v1;
    int32_t v2, v6;
    void *v3, *v5;
    uint64_t v4, v8;
    int64_t v7;
    struct s_140e37c30_16 *v9;
    struct s_140e37c30_16 *v10;

    if (a2 != NULL) {
        v1 = (struct s_140e37c30_32 *)sub_1403378d0(a2, 0);
        v2 = a1->f0x78_32;
        if (v2 < 1) {
            return NULL;
        }
        v3 = (void *)a1->f0x70_64;
        v4 = v1->f0x60_64;
        v5 = v3;
        v6 = 0;
        v7 = 0;
        while (*(uint64_u *)v5 != v4) {
            v7 = v7 + 1;
            if (v7 >= v2) {
                return NULL;
            }
            v5 = v5 + 128;
            v6 = v6 + 1;
        }
        v8 = ((int64_t)v6 << 7) + (uint64_t)v3;
        if (v8 == 0 || a3 < 0 || a3 >= *(int32_u *)(v8 + 32)) {
            return NULL;
        }
        v9 = *(ptr_u *)(*(uint64_u *)(v8 + 24) + (int64_t)a3 * 24 + 16);
        if (v9 == NULL) {
            return NULL;
        }
        v10 = (struct s_140e37c30_16 *)v9->f0x50_64;
        if (v10 == NULL) {
            return NULL;
        }
        while ((void *)v10 != a2) {
            v10 = (struct s_140e37c30_16 *)v10->f0x80_64;
            if (v10 == NULL) {
                return (void *)v10;
            }
        }
        return (void *)v9;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::GetObject - class not specified") /* likely */;
    return NULL;
}
