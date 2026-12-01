/* sub_140e37af0 @ 0x140e37af0
 * 185 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e37b99 sub_1403963c0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5b930 u"UGFxDataStore_X::GetObjectRow - object not specified"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140e37af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e37af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37af0_1) == 104, "");

struct s_140e37af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37af0_0) == 124, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e37af0 sub_140e37af0 (185 bytes)
// likely: the result (heuristic)
int32_t sub_140e37af0(struct s_140e37af0_0 *a1, struct s_140e37af0_1 *a2)
{
    int32_t v1, v5, v8;
    void *v2, *v4, *v9;
    uint64_t v3, v7;
    int64_t v6, v11;
    uint32_t v10;

    if (a2 != NULL) {
        v1 = a1->f0x78_32;
        if (v1 < 1) {
            return 0xffffffff;
        }
        v2 = (void *)a1->f0x70_64;
        v3 = a2->f0x60_64;
        v4 = v2;
        v5 = 0;
        v6 = 0;
        while (*(uint64_u *)v4 != v3) {
            v6 = v6 + 1;
            if (v6 >= v1) {
                return 0xffffffff;
            }
            v4 = v4 + 128;
            v5 = v5 + 1;
        }
        v7 = ((int64_t)v5 << 7) + (uint64_t)v2;
        if (v7 == 0) {
            return 0xffffffff;
        }
        v8 = *(uint32_u *)(v7 + 32);
        if (v8 < 1) {
            return 0xffffffff;
        }
        v9 = (void *)(*(uint64_u *)(v7 + 24) + 16);
        v10 = 0;
        v11 = 0;
        while (*(uint64_u *)v9 != (uint64_t)a2) {
            v11 = v11 + 1;
            if (v11 >= v8) {
                return 0xffffffff;
            }
            v9 = v9 + 24;
            v10 = v10 + 1;
        }
        return v10;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::GetObjectRow - object not specified") /* likely */;
    return 0xffffffff;
}
