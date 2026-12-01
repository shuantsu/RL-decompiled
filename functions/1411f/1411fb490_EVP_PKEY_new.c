/* EVP_PKEY_new @ 0x1411fb490
 * name: EVP_PKEY_new (string, likely)
 * source (likely, from 4 reporter calls): crypto\evp\p_lib.c:1427-1452
 * name from strings (likely, unique): "EVP_PKEY_new" in crypto\evp\p_lib.c:1427
 * 268 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb497 __chkstk
 *   0x1411fb4af sub_1411e1a00
 *   0x1411fb4bc sub_1411f1920
 *   0x1411fb4d4 sub_1411f1a40
 *   0x1411fb4e4 sub_1411f1b40
 *   0x1411fb502 sub_1411ecba0
 *   0x1411fb52a sub_1411ed3d0
 *   0x1411fb538 sub_1411f1920
 *   0x1411fb54d sub_1411f1a40
 *   0x1411fb55e sub_1411f1b40
 *   0x1411fb567 sub_1411ecb70
 *   0x1411fb57c sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81488 "EVP_PKEY_new"
 * interface:
 *   signature: i64@rax EVP_PKEY_new()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fb490_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb490_16) == 76, "");

// 0x1411fb490 EVP_PKEY_new (268 bytes)
// likely: the result (heuristic)
struct s_1411fb490_16 *EVP_PKEY_new(void)
{
    struct s_1411fb490_16 *v1;
    uint64_t v2;
    uint32_t v3;

    __chkstk();
    v1 = (struct s_1411fb490_16 *)sub_1411e1a00(152);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_lib.c", 1427, "EVP_PKEY_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 6), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0x0_64 = 0;
    v1->f0x30_32 = 1;
    v2 = sub_1411ecba0();
    v1->f0x38_64 = v2;
    if (v2 != 0) {
        v1->f0x48_32 = 1;
        if ((uint32_t)sub_1411ed3d0(17, v1, (void *)v1 + 80) != 0) {
            return v1;
        }
        v3 = 1444;
    } else {
        v3 = 1437;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\p_lib.c", v3, "EVP_PKEY_new");
    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    sub_1411ecb70(v1->f0x38_64);
    sub_1411e1720();
    return NULL;
}
