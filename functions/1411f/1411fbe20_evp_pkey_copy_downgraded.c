/* evp_pkey_copy_downgraded @ 0x1411fbe20
 * name: evp_pkey_copy_downgraded (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\p_lib.c:1994-2050
 * name from strings (likely, unique): "evp_pkey_copy_downgraded" in crypto\evp\p_lib.c:1994-2050
 * 593 bytes, 26 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fbe3b __chkstk
 *   0x1411fbe77 sub_14028ee20
 *   0x1411fbe83 sub_1411f1920
 *   0x1411fbe9b sub_1411f1a40
 *   0x1411fbeb8 sub_1411f2340
 *   0x1411fbec8 EVP_PKEY_new
 *   0x1411fbed5 sub_1411f1920
 *   0x1411fbeed sub_1411f1a40
 *   0x1411fbefe sub_1411f1b40
 *   0x1411fbf08 sub_1411fc350
 *   0x1411fbf15 sub_1411fb800
 *   0x1411fbf3c sub_1411f1920
 *   0x1411fbf54 sub_1411f1a40
 *   0x1411fbf6d sub_1411f1b40
 *   0x1411fbf78 sub_14124a010
 *   0x1411fbf86 sub_141218e40
 *   0x1411fbf97 sub_1411f1920
 *   0x1411fbfaf sub_1411f1a40
 *   0x1411fbfbf sub_1411f1b40
 *   0x1411fbfc7 sub_141218840
 *   0x1411fbfcc sub_1411f1920
 *   0x1411fbfe4 sub_1411f1a40
 *   0x1411fbffd sub_1411f1b40
 *   0x1411fc03e sub_141217ae0
 *   0x1411fc052 (indirect)
 *   0x1411fc065 sub_141218840
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f814d8 "evp_pkey_copy_downgraded"
 *   0x141f814f8 "keymgmt key type = %s but legacy type = EVP_PKEY_NONE"
 *   0x141f81530 "key type = %s"
 * interface:
 *   signature: i32@rax evp_pkey_copy_downgraded(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fbe20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64; /* struct s_1411fbe20_32 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fbe20_1) == 112, "");

struct s_1411fbe20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14124a010_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fbe20_32) == 32, "");

struct s_1411fbe20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fbe20_33) == 136, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fbe20 evp_pkey_copy_downgraded (593 bytes)
// likely: the result (heuristic)
int32_t evp_pkey_copy_downgraded(void *a1, struct s_1411fbe20_1 *a2)
{
    struct s_1411fbe20_32 *v1;
    uint64_t v2, v4, v7, v10, v11, v12;
    uint32_t v3;
    struct s_1411fbe20_33 *v5, *v6, *v9;
    struct s_141218840_0 *v8;

    __chkstk();
    if (a1 == NULL || (a2->f0x20_64 == 0 && a2->f0x68_64 == 0)) {
        return 0;
    }
    v1 = (struct s_1411fbe20_32 *)a2->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x68_64;
    v3 = a2->f0x0_32;
    v4 = sub_14028ee20(v1);
    if (v3 != 0) {
        if (v3 != -1) {
            v4 = sub_1411f2340(v3);
        }
        v5 = *(ptr_u *)a1;
        if (v5 != NULL) {
            sub_1411fc350(v5);
            v6 = *(ptr_u *)a1;
        } else {
            v6 = (struct s_1411fbe20_33 *)EVP_PKEY_new();
            *(ptr_u *)a1 = v6;
            if (v6 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\p_lib.c", 2008, "evp_pkey_copy_downgraded");
                sub_1411f1b40(6, 0xc0100, 0) /* likely */;
                return 0;
            }
        }
        if ((uint32_t)sub_1411fb800(v6, v3) == 0) {
            return 0;
        }
        if (v2 == 0) {
            return 1;
        }
        if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 296) != 0) {
            v7 = sub_14124a010(v1->f0x18_64);
            v8 = (struct s_141218840_0 *)sub_141218e40(v7, *(uint64_u *)a1, 0);
            if (v8 != NULL) {
                if ((uint32_t)sub_141217ae0(v1, v2, 135, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 296), v8) /* likely */ != 0) {
                    v9 = *(ptr_u *)a1;
                    v10 = VCALL(&v9->f0x8_64, 35)(v9) /* likely */;
                    *(uint64_u *)(*(uint64_u *)a1 + 128) = v10;
                    sub_141218840(v8);
                    return 1;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\p_lib.c", 2034, "evp_pkey_copy_downgraded");
                sub_1411f1b40((uint32_t)((uint64_t)v8 + 6), 0xc0100, 0) /* likely */;
            }
            sub_141218840(v8);
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\p_lib.c", 2021, "evp_pkey_copy_downgraded");
            sub_1411f1b40(6, 206, "key type = %s", v4) /* likely */;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_lib.c", 2050, "evp_pkey_copy_downgraded");
        v11 = 205;
        v12 = (uint64_t)"key type = %s";
        sub_1411f1b40(6, v11, v12, v4) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\p_lib.c", 1994, "evp_pkey_copy_downgraded");
    v11 = 0xc0103;
    v12 = (uint64_t)"keymgmt key type = %s but legacy type = EVP_PKEY_NONE";
    sub_1411f1b40(6, v11, v12, v4) /* likely */;
    return 0;
}
