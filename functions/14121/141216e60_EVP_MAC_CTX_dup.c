/* EVP_MAC_CTX_dup @ 0x141216e60
 * name: EVP_MAC_CTX_dup (string, likely)
 * source (likely, from 4 reporter calls): crypto\evp\mac_lib.c:66-67
 * name from strings (likely, unique): "EVP_MAC_CTX_dup" in crypto\evp\mac_lib.c:66
 * 276 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141216e67 __chkstk
 *   0x141216e97 sub_1411e16d0
 *   0x141216ea4 sub_1411f1920
 *   0x141216eba sub_1411f1a40
 *   0x141216eca sub_1411f1b40
 *   0x141216ee5 sub_14120a150
 *   0x141216eee sub_1411f1920
 *   0x141216f06 sub_1411f1a40
 *   0x141216f17 sub_1411f1b40
 *   0x141216f2c sub_1411e1720
 *   0x141216f45 (indirect)
 *   0x141216f54 sub_141216f80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84658 "crypto\\evp\\mac_lib.c"
 *   0x141f84680 "EVP_MAC_CTX_dup"
 * interface:
 *   signature: i64@rax EVP_MAC_CTX_dup(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141216e60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141216e60_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216e60_0) == 16, "");

struct s_141216e60_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14120a150_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216e60_16) == 16, "");

struct s_14120a150_0; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216e60_32) == 64, "");

// 0x141216e60 EVP_MAC_CTX_dup (276 bytes)
// likely: the result (heuristic)
struct s_141216e60_16 *EVP_MAC_CTX_dup(struct s_141216e60_0 *a1)
{
    struct s_141216e60_16 *v1;
    uint64_t v2;

    __chkstk();
    if (a1->f0x8_64 == 0) {
        return NULL;
    }
    v1 = (struct s_141216e60_16 *)sub_1411e16d0(16);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\mac_lib.c", (uint32_t)((uint64_t)v1 + 60), "EVP_MAC_CTX_dup");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 6), 0xc0100, 0) /* likely */;
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    if ((uint32_t)sub_14120a150(v1->f0x0_64) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\mac_lib.c", 66, "EVP_MAC_CTX_dup");
        sub_1411f1b40(6, 0xc0100, 0) /* likely */;
        sub_1411e1720();
        return NULL;
    }
    v2 = ((fn_t)*(uint64_u *)(a1->f0x0_64 + 56))(a1->f0x8_64) /* likely */;
    v1->f0x8_64 = v2;
    if (v2 != 0) {
        return v1;
    }
    sub_141216f80(v1);
    return NULL;
}
