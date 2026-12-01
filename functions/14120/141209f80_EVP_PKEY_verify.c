/* EVP_PKEY_verify @ 0x141209f80
 * name: EVP_PKEY_verify (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\signature.c:680-698
 * name from strings (likely, unique): "EVP_PKEY_verify" in crypto\evp\signature.c:680-698
 * 240 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141209f85 __chkstk
 *   0x141209f92 sub_1411f1920
 *   0x141209faa sub_1411f1a40
 *   0x141209fbb sub_1411f1b40
 *   0x141209fcf sub_1411f1920
 *   0x141209fe7 sub_1411f1a40
 *   0x141209ff8 sub_1411f1b40
 *   0x14120a029 sub_1411f1920
 *   0x14120a041 sub_1411f1a40
 *   0x14120a052 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f82fa0 "crypto\\evp\\signature.c"
 *   0x141f83018 "EVP_PKEY_verify"
 * interface:
 *   signature: i64@rax EVP_PKEY_verify(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141209f80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_141209f80_32 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209f80_0) == 128, "");

struct s_141209f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209f80_32) == 88, "");

// 0x141209f80 EVP_PKEY_verify (240 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t EVP_PKEY_verify(struct s_141209f80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    void *v2;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\signature.c", 680, "EVP_PKEY_verify");
        sub_1411f1b40(6, 150, 0) /* likely */;
        return 0xfffffffe;
    }
    if (a1->f0x0_32 != 32) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\signature.c", 685, "EVP_PKEY_verify");
        sub_1411f1b40(6, 151, 0) /* likely */;
        return 0xffffffff;
    }
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        return ((fn_t)*(uint64_u *)(a1->f0x28_64 + 80))(v1, a2, a3, a4) /* likely */;
    }
    v2 = (void *)a1->f0x78_64;
    if (v2 != NULL) {
        v3 = *(uint64_u *)(v2 + 88);
        if (v3 != 0) {
            return ((fn_t)v3)(a1, a2, a3, a4) /* likely */;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\signature.c", 698, "EVP_PKEY_verify");
    sub_1411f1b40(6, 150, 0) /* likely */;
    return 0xfffffffe;
}
