/* sub_140e37150 @ 0x140e37150
 * 273 bytes, 6 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e37175 sub_140e63e30
 *   0x140e3717d sub_1403ada40
 *   0x140e371ac sub_1403b9410
 *   0x140e371be sub_1403a75f0
 *   0x140e371f0 sub_140324c10
 *   0x140e3720d memcpy (import)
 *   0x140e37229 sub_1403a9c70
 *   0x140e3723a (indirect)
 *   0x140e37246 sub_140301a00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4f320 u"Prod"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x142512b68 g_142512b68 read 8
 *   0x1425154a0 g_1425154a0 read|write 8
 * interface:
 *   signature: i64@rax sub_140e37150()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e37150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37150_32) == 120, "");

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e37150 sub_140e37150 (273 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140e37150(void)
{
    void *v1;
    struct s_1403b9410_0 *v2;
    struct s_1403b9410_1 *v3;
    struct s_140e37150_32 *v4;
    uint64_t v5, v6, v8;
    int32_t v7;

    v1 = *(ptr_u *)&g_1425154a0;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_1403b9410_0 *)sub_140e63e30();
    v3 = (struct s_1403b9410_1 *)sub_1403ada40();
    v4 = (struct s_140e37150_32 *)sub_1403b9410(v2, v3, 0, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(ptr_u *)&g_1425154a0 = v4;
    sub_1403a75f0(v4);
    v4->f0x60_8 = 3;
    v5 = v4->f0x68_64;
    if (v5 != (uint64_t)u"Prod") {
        v4->f0x74_32 = 5;
        v4->f0x70_32 = 5;
        v6 = sub_140324c10(v5, 10, 8) /* likely */;
        v7 = v4->f0x70_32;
        v4->f0x68_64 = v6;
        if (v7 != 0) {
            memcpy(v6, u"Prod", (int64_t)v7 << 1) /* likely */;
        }
    }
    v8 = *(uint64_u *)(v4->f0x0_64 + 536);
    ((fn_t)v8)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_142512b68, 0), 0, 0) /* likely */;
    sub_140301a00(*(uint64_u *)&g_1423db628, v4);
    return *(ptr_u *)&g_1425154a0;
}
