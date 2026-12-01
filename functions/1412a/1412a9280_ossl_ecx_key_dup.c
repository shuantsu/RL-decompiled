/* ossl_ecx_key_dup @ 0x1412a9280
 * name: ossl_ecx_key_dup (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ecx_backend.c:131-150
 * name from strings (likely, unique): "ossl_ecx_key_dup" in crypto\ec\ecx_backend.c:150
 * 424 bytes, 14 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a9290 __chkstk
 *   0x1412a92ab sub_1411e1a00
 *   0x1412a92b8 sub_1411f1920
 *   0x1412a92ce sub_1411f1a40
 *   0x1412a92de sub_1411f1b40
 *   0x1412a92f5 sub_1411ecba0
 *   0x1412a9311 sub_1411e1720
 *   0x1412a9365 sub_1411edbf0
 *   0x1412a93b2 sub_141239e60
 *   0x1412a93bf sub_141239e90
 *   0x1412a93c4 sub_1411f1920
 *   0x1412a93dc sub_1411f1a40
 *   0x1412a93ed sub_1411f1b40
 *   0x1412a9410 memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fbac78 "crypto\\ec\\ecx_backend.c"
 *   0x141fbac90 "ossl_ecx_key_dup"
 * interface:
 *   signature: i64@rax ossl_ecx_key_dup(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a9280_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412a9280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[48];
    uint64_t f0x44_64;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9280_0) == 100, "");

struct s_1412a9280_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[48];
    uint64_t f0x44_64;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9280_16) == 112, "");

// 0x1412a9280 ossl_ecx_key_dup (424 bytes)
// likely: the result (heuristic)
struct s_1412a9280_16 *ossl_ecx_key_dup(struct s_1412a9280_0 *a1, uint32_t a2)
{
    struct s_1412a9280_16 *v1;
    uint64_t v2, v4;
    void *v3;

    __chkstk();
    v1 = (struct s_1412a9280_16 *)sub_1411e1a00(112);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecx_backend.c", (uint32_t)((uint64_t)v1 + 114), "ossl_ecx_key_dup");
        sub_1411f1b40((uint32_t)(uint64_t)&v1->f0x10_32, 0xc0100, 0) /* likely */;
        return NULL;
    }
    v2 = sub_1411ecba0();
    v1->f0x68_64 = v2;
    if (v2 == 0) {
        sub_1411e1720();
        return NULL;
    }
    v1->f0x0_64 = a1->f0x0_64;
    v1->f0x10_32 = v1->f0x10_32 ^ ((a1->f0x10_32 ^ v1->f0x10_32) & 1);
    v1->f0x58_64 = a1->f0x58_64;
    v1->f0x60_32 = a1->f0x60_32;
    v1->f0x64_32 = 1;
    v3 = (void *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = sub_1411edbf0(v3, "crypto\\ec\\ecx_backend.c", 131) /* likely */;
        v1->f0x8_64 = v4;
        if (v4 == 0) goto L_b11;
    }
    if (((uint8_t)a2 & 2) != 0) {
        *(uint128_u *)((void *)v1 + 20) = *(uint128_u *)((void *)a1 + 20);
        *(uint128_u *)((void *)v1 + 36) = *(uint128_u *)((void *)a1 + 36);
        *(uint128_u *)((void *)v1 + 52) = *(uint128_u *)((void *)a1 + 52);
        v1->f0x44_64 = a1->f0x44_64;
        v1->f0x4c_8 = a1->f0x4c_8;
    }
    if (((uint8_t)a2 & 1) == 0) {
        return v1;
    }
    if (a1->f0x50_64 == 0) {
        return v1;
    }
    if (sub_141239e60(v1) != 0) {
        memcpy(v1->f0x50_64, a1->f0x50_64, v1->f0x58_64) /* likely */;
        return v1;
    }
L_b11:
    sub_141239e90(v1);
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecx_backend.c", 150, "ossl_ecx_key_dup");
    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
    return NULL;
}
