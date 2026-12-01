/* EVP_KDF_CTX_dup @ 0x14121e9d0
 * name: EVP_KDF_CTX_dup (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\kdf_lib.c:70-71
 * name from strings (likely, unique): "EVP_KDF_CTX_dup" in crypto\evp\kdf_lib.c:70
 * 314 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121e9d7 __chkstk
 *   0x14121ea1a sub_1411e16d0
 *   0x14121ea27 sub_1411f1920
 *   0x14121ea3d sub_1411f1a40
 *   0x14121ea4d sub_1411f1b40
 *   0x14121ea68 sub_14120a150
 *   0x14121ea71 sub_1411f1920
 *   0x14121ea89 sub_1411f1a40
 *   0x14121ea9a sub_1411f1b40
 *   0x14121eaae (indirect)
 *   0x14121eabf (indirect)
 *   0x14121eacd sub_14121e670
 *   0x14121eae2 sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84c00 "crypto\\evp\\kdf_lib.c"
 *   0x141f84c28 "EVP_KDF_CTX_dup"
 * interface:
 *   signature: i64@rax EVP_KDF_CTX_dup(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121e9d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14121e9d0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e9d0_0) == 16, "");

struct s_14121e9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e9d0_32) == 64, "");

struct s_14121e9d0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14121e9d0_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e9d0_16) == 16, "");

struct s_14121e9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e9d0_33) == 72, "");

// 0x14121e9d0 EVP_KDF_CTX_dup (314 bytes)
// likely: the result (heuristic)
struct s_14121e9d0_16 *EVP_KDF_CTX_dup(struct s_14121e9d0_0 *a1)
{
    struct s_14121e9d0_16 *v1;
    uint64_t v2;
    struct s_14121e9d0_33 *v3;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    if (a1->f0x8_64 == 0) {
        return NULL;
    }
    if (*(uint64_u *)(a1->f0x0_64 + 56) == 0) {
        return NULL;
    }
    v1 = (struct s_14121e9d0_16 *)sub_1411e16d0(16);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\kdf_lib.c", (uint32_t)((uint64_t)v1 + 64), "EVP_KDF_CTX_dup");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 6), 0xc0100, 0) /* likely */;
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    if ((uint32_t)sub_14120a150(v1->f0x0_64) != 0) {
        v2 = ((fn_t)*(uint64_u *)(a1->f0x0_64 + 56))(a1->f0x8_64) /* likely */;
        v1->f0x8_64 = v2;
        if (v2 != 0) {
            return v1;
        }
        ((fn_t)*(uint64_u *)(v1->f0x0_64 + 64))(0) /* likely */;
        v3 = (struct s_14121e9d0_33 *)v1->f0x0_64;
        v1->f0x8_64 = 0;
        sub_14121e670(v3);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\kdf_lib.c", 70, "EVP_KDF_CTX_dup");
        sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    }
    sub_1411e1720();
    return NULL;
}
