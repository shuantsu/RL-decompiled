/* ssl3_enc @ 0x1411d09b0
 * name: ssl3_enc (string, likely)
 * source (likely, from 2 reporter calls): ssl\record\ssl3_record.c:925-932
 * name from strings (likely, unique): "ssl3_enc" in ssl\record\ssl3_record.c:925-932
 * 758 bytes, 32 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d09c5 __chkstk
 *   0x1411d0a04 sub_1411f30a0
 *   0x1411d0a2e sub_140278d80
 *   0x1411d0a49 sub_1411f30b0
 *   0x1411d0a89 memset (import)
 *   0x1411d0ac7 sub_140278d80
 *   0x1411d0af0 sub_1411f5a10
 *   0x1411d0b3d sub_141215380
 *   0x1411d0b69 sub_141215300
 *   0x1411d0b9b sub_1411f5390
 *   0x1411d0ba8 sub_1411f1920
 *   0x1411d0bc0 sub_1411f1a40
 *   0x1411d0bd5 sub_1411a0480
 *   0x1411d0bfa sub_1411f3980
 *   0x1411d0c04 sub_1411f1920
 *   0x1411d0c1c sub_1411f1a40
 *   0x1411d0c79 sub_14122dda0
 *   0x1411d0c8f memmove (import)
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f627c0 "ssl\\record\\ssl3_record.c"
 *   0x141f62830 "tls-mac"
 *   0x141f62838 "ssl3_enc"
 * interface:
 *   signature: i32@rax ssl3_enc(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d09b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d09b0_1) == 48, "");

struct s_1411d09b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2112];
    uint64_t f0x840_64; /* struct s_1411f3980_0 * */
    uint8_t _pad_0x848[40];
    uint64_t f0x870_64; /* struct s_1411f3980_0 * */
    uint8_t _pad_0x878[152];
    uint64_t f0x910_64;
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d09b0_0) == 2472, "");

struct s_1411f3980_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d09b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d09b0_32) == 12, "");

struct s_1411d09b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d09b0_33) == 40, "");

struct s_1411d09b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d09b0_34) == 40, "");

// 0x1411d09b0 ssl3_enc (758 bytes)
// likely: the result (heuristic)
int32_t ssl3_enc(struct s_1411d09b0_0 *a1, struct s_1411d09b0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    bool v1;
    struct s_1411f3980_0 *v2;
    struct s_140278d80_0 *v3;
    uint64_t v4, v5, v7, v8, v9, v10, v11, v13, v14, v16;
    int32_t v6;
    void *v12;
    struct s_1411d09b0_32 *v15;
    struct s_1411d09b0_33 *v17;
    struct s_1411d09b0_34 *v18;
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint128_t local_60;
    uint128_t local_50;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if (a3 != 1) {
        return 0;
    }
    v1 = a4 == 0;
    if (v1) {
        v2 = (struct s_1411f3980_0 *)a1->f0x840_64;
    } else {
        v2 = (struct s_1411f3980_0 *)a1->f0x870_64;
    }
    if (v2 != NULL) {
        v3 = (struct s_140278d80_0 *)sub_1411f30a0(v2);
    } else {
        v3 = NULL;
    }
    if (a1->f0x910_64 != 0 && v2 != NULL && v3 != NULL) {
        v4 = sub_140278d80(v3);
        v5 = a2->f0x8_64;
        shadow_1 = v4 != 0;
        v6 = (uint32_t)sub_1411f30b0(v2);
        shadow_2 = v6;
        if (v6 == 1) {
            v7 = v6;
        } else {
            if (v1) {
                v7 = v6;
                goto L_b15;
            }
            if (shadow_1 != 0) {
                v7 = v6;
            } else {
                v8 = v6 - v5 % v6;
                v5 = v5 + v8;
                memset(a2->f0x8_64 + a2->f0x28_64, 0, v8) /* likely */;
                a2->f0x8_64 = a2->f0x8_64 + v8;
                *(uint8_t *)(v5 + a2->f0x28_64 - 1) = (uint8_t)v8 - 1;
                v7 = shadow_2;
            }
        }
        if (a4 == 0) {
        L_b15:
            if (v5 == 0) {
                return 0;
            }
            if (v5 % v7 != 0) {
                return 0;
            }
        }
        v9 = sub_140278d80(v3);
        v10 = a2->f0x28_64;
        v11 = a2->f0x20_64;
        if (v9 == 0) {
            if ((int32_t)sub_1411f3980(v2, v11, v10, (uint32_t)v5) > 0) {
                if (a4 != 0) {
                    return 1;
                }
                v12 = (void *)a5;
                v13 = sub_14122dda0((void *)a2 + 8, a2->f0x10_64, a2->f0x20_64, v12, v12 == NULL ? 0 : (uint64_t)v12 + 8, v7, a6, *(uint64_u *)a1->f0x9a0_64);
                return v13;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\ssl3_record.c", 932, "ssl3_enc");
            v14 = 20;
        } else {
            if ((uint32_t)sub_1411f5a10(v2, v11, &shadow_1, v10, (uint32_t)v5) == 0) {
                return 0;
            }
            a2->f0x8_64 = (int32_t)shadow_1;
            if (a4 != 0) {
                return 1;
            }
            v15 = (struct s_1411d09b0_32 *)a5;
            if (v15 == NULL) {
                return 1;
            }
            v16 = a6;
            v15->f0x8_32 = 0;
            v17 = (struct s_1411d09b0_33 *)sub_141215380(local_b8, "tls-mac", v15, v16);
            local_88 = *(uint128_u *)v17;
            local_78 = *(uint128_u *)((void *)v17 + 16);
            local_68 = v17->f0x20_64;
            v18 = (struct s_1411d09b0_34 *)sub_141215300(local_b8);
            local_60 = *(uint128_u *)v18;
            local_50 = *(uint128_u *)((void *)v18 + 16);
            local_40 = v18->f0x20_64;
            if ((uint32_t)sub_1411f5390(v2, &local_88) /* likely */ != 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\ssl3_record.c", 925, "ssl3_enc");
            v14 = a4 + 80;
        }
        sub_1411a0480(a1, v14, 0xc0103, 0);
        return 0;
    }
    memmove(a2->f0x20_64, a2->f0x28_64, a2->f0x8_64) /* likely */;
    a2->f0x28_64 = a2->f0x20_64;
    return 1;
}
