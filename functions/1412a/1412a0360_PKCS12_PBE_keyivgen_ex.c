/* PKCS12_PBE_keyivgen_ex @ 0x1412a0360
 * name: PKCS12_PBE_keyivgen_ex (string, likely)
 * source (likely, from 3 reporter calls): crypto\pkcs12\p12_crpt.c:55-64
 * name from strings (likely, unique): "PKCS12_PBE_keyivgen_ex" in crypto\pkcs12\p12_crpt.c:55-64
 * 654 bytes, 17 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a0371 __chkstk
 *   0x1412a03cb sub_1412f0d40
 *   0x1412a03d6 sub_14121ef60
 *   0x1412a03e3 sub_1411f1920
 *   0x1412a03f9 sub_1411f1a40
 *   0x1412a0407 sub_1411f1b40
 *   0x1412a0429 sub_1412436c0
 *   0x1412a0445 virtual int AK::WriteBytesCount::Count(void) const
 *   0x1412a048b sub_1412f1220
 *   0x1412a0494 sub_1411f1920
 *   0x1412a04ac sub_1411f1a40
 *   0x1412a04bb sub_1411f1b40
 *   0x1412a04c3 sub_1412f0d20
 *   0x1412a04d2 sub_140279080
 *   0x1412a04e2 sub_140279080
 *   0x1412a0528 sub_1412f1220
 *   0x1412a0531 sub_1411f1920
 *   0x1412a0549 sub_1411f1a40
 *   0x1412a0558 sub_1411f1b40
 *   0x1412a0560 sub_1412f0d20
 *   0x1412a056e sub_1412f0d20
 *   0x1412a0596 sub_1411f59d0
 *   0x1412a05aa sub_14000b700
 *   0x1412a05bc sub_14000b700
 *   0x1412a05d6 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fb95d0 "PKCS12_PBE_keyivgen_ex"
 *   0x141fb95e8 "crypto\\pkcs12\\p12_crpt.c"
 * interface:
 *   signature: i32@rax PKCS12_PBE_keyivgen_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121ef60_1; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_1412a0360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412a0360_33 * */
    uint64_t f0x8_64; /* struct s_141243910_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0360_32) == 16, "");

struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

struct s_1412a0360_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a0360_33) == 16, "");

struct s_1411f6fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a0360 PKCS12_PBE_keyivgen_ex (654 bytes)
// likely: the result (heuristic)
int32_t PKCS12_PBE_keyivgen_ex(uint64_t a1, void *a2, uint32_t a3, struct s_14121ef60_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140279080_0 *v1;
    uint64_t v2, v3, v4, v10, v12;
    struct s_1412a0360_32 *v5;
    struct s_141243910_1 *v6;
    uint32_t v7, v9, v11, v13;
    struct s_1412a0360_33 *v8;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[64];

    __chkstk();
    v1 = (struct s_140279080_0 *)a5;
    v2 = a9;
    v3 = a6;
    v4 = a8;
    local_b0 = a1;
    local_c0 = v2;
    if (v1 == NULL) {
        return 0;
    }
    v5 = (struct s_1412a0360_32 *)sub_14121ef60(sub_1412f0d40(), a4);
    if (v5 != NULL) {
        v6 = (struct s_141243910_1 *)v5->f0x8_64;
        if (v6 != NULL) {
            v7 = (uint32_t)sub_1412436c0(v6);
        } else {
            v7 = (uint64_t)v6 + 1;
        }
        v8 = (struct s_1412a0360_33 *)v5->f0x0_64;
        local_b8 = v8->f0x8_64;
        local_c8 = v8->f0x0_32;
        v9 = (uint32_t)AK__WriteBytesCount__Count(v1);
        if ((uint32_t)sub_1412f1220(a2, a3, local_b8, local_c8, 1, v7, v9, local_98, v3, v4, local_c0) != 0) {
            if ((int32_t)sub_140279080(v1) < 1) {
                v10 = 0;
            } else {
                v11 = (uint32_t)sub_140279080(v1);
                if ((uint32_t)sub_1412f1220(a2, a3, local_b8, local_c8, 2, v7, v11, local_a8, v3, v4, local_c0) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pkcs12\\p12_crpt.c", 64, "PKCS12_PBE_keyivgen_ex");
                    sub_1411f1b40(35, 106, 0) /* likely */;
                    sub_1412f0d20(v5);
                    return 0;
                }
                v10 = (uint64_t)local_a8;
            }
            sub_1412f0d20(v5);
            v12 = sub_1411f59d0(local_b0, v1, 0, local_98, v10, a7);
            sub_14000b700(local_98, 64);
            sub_14000b700(local_a8, 16);
            v13 = v12;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs12\\p12_crpt.c", 55, "PKCS12_PBE_keyivgen_ex");
            sub_1411f1b40(35, 107, 0) /* likely */;
            sub_1412f0d20(v5);
            v13 = 0;
        }
        return v13;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\pkcs12\\p12_crpt.c", (uint32_t)((uint64_t)v5 + 41), "PKCS12_PBE_keyivgen_ex");
    sub_1411f1b40((uint32_t)((uint64_t)v5 + 35), (uint32_t)((uint64_t)v5 + 101), 0) /* likely */;
    return 0;
}
