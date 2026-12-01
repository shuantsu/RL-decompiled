/* EVP_PKEY_CTX_dup @ 0x141218480
 * name: EVP_PKEY_CTX_dup (string, likely)
 * source (likely, from 4 reporter calls): crypto\evp\pmeth_lib.c:481-499
 * name from strings (likely, unique): "EVP_PKEY_CTX_dup" in crypto\evp\pmeth_lib.c:481-487
 * 955 bytes, 53 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141218487 __chkstk
 *   0x14121849e ENGINE_init
 *   0x1412184a7 sub_1411f1920
 *   0x1412184bf sub_1411f1a40
 *   0x1412184d0 sub_1411f1b40
 *   0x1412184f4 sub_1411e1a00
 *   0x141218501 sub_1411f1920
 *   0x141218519 sub_1411f1a40
 *   0x141218529 sub_1411f1b40
 *   0x14121854f sub_1411fbb30
 *   0x141218592 sub_1411edbf0
 *   0x1412185bd sub_14120a150
 *   0x1412185dc (indirect)
 *   0x1412185f0 sub_14120b110
 *   0x141218600 sub_141218840
 *   0x14121869c sub_1411fbb30
 *   0x1412186e1 sub_1411fc080
 *   0x1412186f4 sub_14120a150
 *   0x141218705 sub_1412179d0
 *   0x141218733 sub_14120a150
 *   0x14121875a (indirect)
 *   0x14121876e sub_14122ba30
 *   0x141218785 sub_14120a150
 *   0x1412187ac (indirect)
 *   0x1412187bc sub_141223070
 *   0x1412187d3 sub_14120a150
 *   0x1412187fa (indirect)
 *   0x14121880d sub_14120a0e0
 *   0x14121881d (indirect)
 * structure: 39 ifs, 0 switches, 0 loops, 18 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 *   0x141f84730 "EVP_PKEY_CTX_dup"
 * interface:
 *   signature: i64@rax EVP_PKEY_CTX_dup(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141218480_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141218480_32 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[60];
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* struct s_141218480_33 * */
    uint64_t f0x80_64; /* struct s_141228cf0_0 * */
    uint64_t f0x88_64; /* struct s_1411fbb30_0 * */
    uint64_t f0x90_64; /* struct s_1411fbb30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218480_0) == 152, "");

struct s_141228cf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141218480_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1412179d0_0 * */
    uint64_t f0x28_64; /* struct s_141218480_32 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[60];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* struct s_1411fbb30_0 * */
    uint64_t f0x90_64; /* struct s_1411fbb30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218480_16) == 152, "");

struct s_1411fbb30_0; /* likely: accessed elsewhere (types.h) */

struct s_141218480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[72];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218480_32) == 184, "");

struct s_141218480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218480_33) == 24, "");

struct s_14120a150_0; /* likely: accessed elsewhere (types.h) */

struct s_1412179d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141218480 EVP_PKEY_CTX_dup (955 bytes)
// likely: the result (heuristic)
struct s_141218480_16 *EVP_PKEY_CTX_dup(struct s_141218480_0 *a1)
{
    struct s_141228cf0_0 *v1;
    struct s_141218480_16 *v2;
    struct s_1411fbb30_0 *v3, *v28;
    void *v4;
    uint64_t v5, v9, v11, v13, v15, v17, v19, v21, v23, v26, v27;
    uint32_t v6, v7;
    struct s_141218480_32 *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22;
    struct s_1411fbb30_0 *v24;
    struct s_141218480_33 *v25;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_141228cf0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        if ((uint32_t)ENGINE_init(v1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 481, "EVP_PKEY_CTX_dup");
            sub_1411f1b40(6, 0x80026, 0) /* likely */;
            return NULL;
        }
    }
    v2 = (struct s_141218480_16 *)sub_1411e1a00(176);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 487, "EVP_PKEY_CTX_dup");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 6), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v3 = (struct s_1411fbb30_0 *)a1->f0x88_64;
    if (v3 != NULL) {
        sub_1411fbb30(v3);
        v3 = (struct s_1411fbb30_0 *)a1->f0x88_64;
    }
    v2->f0x88_64 = (uint64_t)v3;
    v2->f0x0_32 = a1->f0x0_32;
    v2->f0x8_64 = a1->f0x8_64;
    v2->f0x18_64 = a1->f0x18_64;
    v2->f0x10_64 = 0;
    v4 = (void *)a1->f0x10_64;
    if (v4 != NULL) {
        v5 = sub_1411edbf0(v4, "crypto\\evp\\pmeth_lib.c", 499) /* likely */;
        v2->f0x10_64 = v5;
        if (v5 == 0) goto L_b17;
    }
    v2->f0x74_32 = a1->f0x74_32;
    v6 = a1->f0x0_32;
    if (v6 != 2048) {
        v7 = v6 - 16;
        if (v7 <= 48) {
            if (((uint64_t)0x1000000010001 >> ((uint64_t)v7 & 0x3f)) & 1) goto L_b44;
        }
        if (v6 != 128 && v6 != 256) {
            if (((v6 - 512) & 0xfffffdff) == 0) {
                v8 = (struct s_141218480_32 *)a1->f0x28_64;
                if (v8 != NULL) {
                    v2->f0x28_64 = (uint64_t)v8;
                    if ((uint32_t)sub_14120a150(v8) == 0) goto L_b17;
                }
                v9 = a1->f0x30_64;
                if (v9 == 0) goto L_b25;
                v10 = (struct s_141218480_32 *)a1->f0x28_64;
                if (v10 == NULL) goto L_b17;
                v11 = ((fn_t)v10->f0x60_64)(v9) /* likely */;
                v2->f0x30_64 = v11;
                if (v11 != 0) {
                    return v2;
                }
                sub_141223070(v2->f0x28_64);
                v2->f0x28_64 = 0;
                goto L_b17;
            }
            if (((v6 - 4096) & 0xffffefff) != 0) {
                if (((v6 - 2) & 0xfffffffd) == 0) goto L_b17;
                goto L_b25;
            }
            v12 = (struct s_141218480_32 *)a1->f0x28_64;
            if (v12 != NULL) {
                v2->f0x28_64 = (uint64_t)v12;
                if ((uint32_t)sub_14120a150(v12) == 0) goto L_b17;
            }
            v13 = a1->f0x30_64;
            if (v13 == 0) goto L_b25;
            v14 = (struct s_141218480_32 *)a1->f0x28_64;
            if (v14 == NULL) goto L_b17;
            v15 = ((fn_t)v14->f0x60_64)(v13) /* likely */;
            v2->f0x30_64 = v15;
            if (v15 != 0) {
                return v2;
            }
            sub_14122ba30(v2->f0x28_64);
            v2->f0x28_64 = 0;
            goto L_b17;
        }
    L_b44:
        v16 = (struct s_141218480_32 *)a1->f0x28_64;
        if (v16 != NULL) {
            v2->f0x28_64 = (uint64_t)v16;
            if ((uint32_t)sub_14120a150(v16) == 0) goto L_b17;
        }
        v17 = a1->f0x30_64;
        if (v17 != 0) {
            v18 = (struct s_141218480_32 *)a1->f0x28_64;
            if (v18 == NULL) goto L_b17;
            v19 = ((fn_t)v18->f0xb0_64)(v17) /* likely */;
            v2->f0x30_64 = v19;
            if (v19 != 0) {
                return v2;
            }
            sub_14120a0e0(v2->f0x28_64);
            v2->f0x28_64 = 0;
            goto L_b17;
        }
    } else {
        v20 = (struct s_141218480_32 *)a1->f0x28_64;
        if (v20 != NULL) {
            v2->f0x28_64 = (uint64_t)v20;
            if ((uint32_t)sub_14120a150(v20) == 0) goto L_b17;
        }
        v21 = a1->f0x30_64;
        if (v21 != 0) {
            v22 = (struct s_141218480_32 *)a1->f0x28_64;
            if (v22 == NULL) goto L_b17;
            v23 = ((fn_t)v22->f0x58_64)(v21) /* likely */;
            v2->f0x30_64 = v23;
            if (v23 != 0) {
                return v2;
            }
            sub_14120b110(v2->f0x28_64);
            v2->f0x28_64 = 0;
            goto L_b17;
        }
    }
L_b25:
    v2->f0x78_64 = a1->f0x78_64;
    v2->f0x80_64 = a1->f0x80_64;
    v24 = (struct s_1411fbb30_0 *)a1->f0x90_64;
    if (v24 != NULL) {
        sub_1411fbb30(v24);
        v24 = (struct s_1411fbb30_0 *)a1->f0x90_64;
    }
    v2->f0x90_64 = (uint64_t)v24;
    v25 = (struct s_141218480_33 *)a1->f0x78_64;
    if (v25 != NULL) {
        if ((int32_t)((fn_t)v25->f0x10_64)(v2, a1) /* likely */ >= 1) {
            return v2;
        }
    } else if (v2->f0x0_32 == 0) {
        v26 = a1->f0x10_64;
        v27 = a1->f0x8_64;
        v28 = (struct s_1411fbb30_0 *)a1->f0x88_64;
        shadow_0 = a1->f0x20_64;
        if (sub_1411fc080(v28, v27, &shadow_0, v26) != 0) {
            if ((uint32_t)sub_14120a150(shadow_0) != 0) {
                sub_1412179d0(v2->f0x20_64);
                v2->f0x20_64 = shadow_0;
                return v2;
            }
        }
    }
L_b17:
    v2->f0x78_64 = 0;
    sub_141218840(v2);
    return NULL;
}
