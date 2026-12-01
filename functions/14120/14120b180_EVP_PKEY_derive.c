/* EVP_PKEY_derive @ 0x14120b180
 * name: EVP_PKEY_derive (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\exchange.c:510-532
 * name from strings (likely, unique): "EVP_PKEY_derive" in crypto\evp\exchange.c:510-532
 * 552 bytes, 21 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120b190 __chkstk
 *   0x14120b1bb sub_1411f1920
 *   0x14120b1d3 sub_1411f1a40
 *   0x14120b21a sub_1411fb1c0
 *   0x14120b226 sub_1411f1920
 *   0x14120b23e sub_1411f1a40
 *   0x14120b24f sub_1411f1b40
 *   0x14120b286 sub_1411f1920
 *   0x14120b29e sub_1411f1a40
 *   0x14120b2af sub_1411f1b40
 *   0x14120b2e9 sub_1411f1920
 *   0x14120b301 sub_1411f1a40
 *   0x14120b312 sub_1411f1b40
 *   0x14120b365 sub_1411f1920
 *   0x14120b37d sub_1411f1a40
 *   0x14120b38e sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f83028 "crypto\\evp\\exchange.c"
 *   0x141f830a8 "EVP_PKEY_derive"
 * interface:
 *   signature: i64@rax EVP_PKEY_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14120b180_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_14120b180_32 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_1411fb1c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120b180_0) == 144, "");

struct s_1411fb1c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120b180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120b180_32) == 80, "");

// 0x14120b180 EVP_PKEY_derive (552 bytes)
// likely: the result (heuristic)
uint64_t EVP_PKEY_derive(struct s_14120b180_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;
    int32_t v4;

    __chkstk();
    if (a1 == NULL || a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\exchange.c", 510, "EVP_PKEY_derive");
        v1 = 0xc0102;
    } else {
        if (a1->f0x0_32 == 2048) {
            v2 = a1->f0x30_64;
            if (v2 != 0) {
                if (a2 == NULL) {
                    return ((fn_t)*(uint64_u *)(a1->f0x28_64 + 72))(v2, a2, a3, 0) /* likely */;
                }
                return ((fn_t)*(uint64_u *)(a1->f0x28_64 + 72))(v2, a2, a3, *(uint64_u *)a3) /* likely */;
            }
            v3 = (void *)a1->f0x78_64;
            if (v3 != NULL) {
                if (*(uint64_u *)(v3 + 184) != v2) {
                    if ((*(uint8_t *)(v3 + 4) & 2) == 0) {
                        return VCALL(&a1->f0x78_64, 23)(a1, a2, a3) /* likely */;
                    }
                    v4 = (uint32_t)sub_1411fb1c0(a1->f0x88_64);
                    if (v4 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\exchange.c", 532, "EVP_PKEY_derive");
                        sub_1411f1b40(6, 163, 0) /* likely */;
                        return 0;
                    }
                    if (a2 == NULL) {
                        *(uint64_u *)a3 = v4;
                        return (uint32_t)((uint64_t)a2 + 1);
                    }
                    if (*(uint64_u *)a3 < (uint64_t)v4) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\exchange.c", 532, "EVP_PKEY_derive");
                        sub_1411f1b40(6, 155, 0) /* likely */;
                        return 0;
                    }
                    return VCALL(&a1->f0x78_64, 23)(a1, a2, a3) /* likely */;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\exchange.c", 528, "EVP_PKEY_derive");
            sub_1411f1b40(6, 150, 0) /* likely */;
            return 0xfffffffe;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\exchange.c", 515, "EVP_PKEY_derive");
        v1 = 151;
    }
    sub_1411f1b40(6, v1, 0) /* likely */;
    return 0xffffffff;
}
