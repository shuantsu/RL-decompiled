/* sub_1417403c0 @ 0x1417403c0
 * 237 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417403e4 sub_1413743d0
 *   0x14174040a sub_1413750f0
 *   0x141740434 sub_141740080
 *   0x14174046e sub_1413f0ff0
 *   0x141740476 sub_1413b1650
 *   0x141740488 (indirect)
 *   0x141740493 sub_14173fba0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1417403c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417403c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417403c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417403c0_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417403c0_0) == 40, "");

struct s_1417403c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417403c0_2) == 8, "");

struct s_1417403c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417403c0_32) == 16, "");

struct s_1413b1650_0; /* likely: accessed elsewhere (types.h) */

// 0x1417403c0 sub_1417403c0 (237 bytes)
// likely: that there is no result (heuristic)
void sub_1417403c0(struct s_1417403c0_0 *a1, uint32_t a2, struct s_1417403c0_2 *a3)
{
    uint64_t v1, v2, v3, v7;
    struct s_1417403c0_32 *v4;
    void *v5, *v9;
    int64_t v6;
    struct s_1413b1650_0 *v8;

    a1->f0x10_32 = a2;
    sub_1413743d0((void *)a1 + 24, a3);
    v1 = a3->f0x0_64 & 0xfffffffffffffffc;
    v2 = sub_1413750f0(v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff, 5381);
    v3 = (int32_t)a1->f0x10_32 + v2;
    a1->f0x20_64 = v3;
    v4 = (struct s_1417403c0_32 *)a1->f0x8_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = sub_141740080((void *)a1 + 8, (void *)a1 + 16, v4->f0x8_64 & v3);
        if (v6 < 0) {
            v5 = NULL;
        } else {
            v5 = (void *)v4 + (((v6 << 2) + 3 + v6) << 3);
        }
    }
    v7 = v5 == NULL ? 0 : (uint64_t)v5 + 24;
    if (v7 != 0) {
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            sub_1413f0ff0((void *)v8 + 72);
            sub_1413b1650(v8);
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v8) /* likely */;
        }
        sub_14173fba0((void *)a1 + 8, (void *)a1 + 16);
    }
    return;
}
