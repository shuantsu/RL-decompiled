/* evp_pkey_ctx_set1_octet_string @ 0x1412199c0
 * name: evp_pkey_ctx_set1_octet_string (string, likely)
 * source (likely, from 2 reporter calls): crypto\evp\pmeth_lib.c:993-1004
 * name from strings (likely, unique): "evp_pkey_ctx_set1_octet_string" in crypto\evp\pmeth_lib.c:993-1004
 * 353 bytes, 8 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412199c7 __chkstk
 *   0x141219a16 sub_141218370
 *   0x141219a30 sub_1411f1920
 *   0x141219a48 sub_1411f1a40
 *   0x141219a59 sub_1411f1b40
 *   0x141219a7c sub_1412153d0
 *   0x141219aa5 sub_141215300
 *   0x141219ad7 sub_141218f20
 *   0x141219ae5 sub_1411f1920
 *   0x141219afd sub_1411f1a40
 *   0x141219b0e sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 *   0x141f84780 "evp_pkey_ctx_set1_octet_string"
 * interface:
 *   signature: i64@rax evp_pkey_ctx_set1_octet_string(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_1412199c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412199c0_0) == 4, "");

struct s_1412199c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412199c0_32) == 40, "");

struct s_1412199c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412199c0_33) == 40, "");

// 0x1412199c0 evp_pkey_ctx_set1_octet_string (353 bytes)
// likely: the result (heuristic)
uint64_t evp_pkey_ctx_set1_octet_string(struct s_1412199c0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1;
    int32_t v2;
    struct s_1412199c0_32 *v3;
    struct s_1412199c0_33 *v4;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;

    __chkstk();
    v1 = a4;
    if (a1 != NULL) {
        if ((a1->f0x0_32 & a4) != 0) {
            if (a2 != 0) {
                return sub_141218370(a1, 0xffffffff, v1, a5, a7, a6);
            }
            v2 = a7;
            if (v2 > -1) {
                v3 = (struct s_1412199c0_32 *)sub_1412153d0(local_88, a3, a6, (int64_t)v2);
                local_58 = *(uint128_u *)v3;
                local_48 = *(uint128_u *)((void *)v3 + 16);
                local_38 = v3->f0x20_64;
                v4 = (struct s_1412199c0_33 *)sub_141215300(local_88);
                local_30 = *(uint128_u *)v4;
                local_20 = *(uint128_u *)((void *)v4 + 16);
                local_10 = v4->f0x20_64;
                return sub_141218f20(a1, &local_58);
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1004, "evp_pkey_ctx_set1_octet_string");
            sub_1411f1b40(6, 221, 0) /* likely */;
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 993, "evp_pkey_ctx_set1_octet_string");
    sub_1411f1b40(6, 147, 0) /* likely */;
    return 0xfffffffe;
}
