/* sub_141297940 @ 0x141297940
 * source (likely, from 1 reporter call): crypto\x509\v3_san.c:195
 * 910 bytes, 43 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141297953 __chkstk
 *   0x14129799a sub_1411f2410
 *   0x1412979e4 sub_1411f24e0
 *   0x141297a02 sub_1412083e0
 *   0x141297a16 sub_1411ee140
 *   0x141297a3c sub_1411ebe80
 *   0x141297a6a sub_1411ebe80
 *   0x141297aab sub_1411ebe80
 *   0x141297ad9 sub_1411ebe80
 *   0x141297b07 sub_1411ebe80
 *   0x141297b35 sub_1411ebe80
 *   0x141297b63 sub_1411ebe80
 *   0x141297b7f __security_check_cookie
 *   0x141297bd2 sub_1411ebe80
 *   0x141297bf3 sub_1411ebe80
 *   0x141297c14 sub_1411ebe80
 *   0x141297c2d sub_141256c00
 *   0x141297c4e sub_1411eb880
 *   0x141297c6a sub_1411e9d40
 *   0x141297c8c sub_1411e1720
 *   0x141297ca4 sub_1412373c0
 *   0x141297cba sub_1411e9d40
 * structure: 21 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fb6808 "othername: SmtpUTF8Mailbox:"
 *   0x141fb6828 "othername: XmppAddr:"
 *   0x141fb6840 "othername: SRVName:"
 *   0x141fb6858 "othername: UPN:"
 *   0x141fb6868 "othername: NAIRealm:"
 *   0x141fb6880 "othername: %s:"
 *   0x141fb6890 "othername:"
 *   0x141fb68a0 "<unsupported>"
 *   0x141fb68b0 "X400Name"
 *   0x141fb68c0 "EdiPartyName"
 *   0x141fb68d0 "email"
 *   0x141fb68d8 "DNS"
 *   0x141fb68dc "URI"
 *   0x141fb68e0 "DirName"
 *   0x141fb68e8 "IP Address"
 *   0x141fb68f8 "crypto\\x509\\v3_san.c"
 *   (1 more)
 * interface:
 *   signature: i64@rax sub_141297940(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141297940_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141297940_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141297940_1) == 16, "");

struct s_141297940_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_141297940_33 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1411f2410_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141297940_32) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141297940_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141297940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141297940_33) == 16, "");

struct s_141297940_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141297940_34) == 16, "");

// 0x141297940 sub_141297940 (910 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141297940(uint64_t a1, struct s_141297940_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v8, v19, v20, v23, v24, v25, v26, v27, v28, v32, v33;
    struct s_141297940_32 *v3, *v21, *v22, *v29, *v30;
    struct s_141297940_33 *v4, *v6, *v9, *v11, *v13, *v15, *v17;
    struct s_141297940_34 *v5, *v7, *v10, *v12, *v14, *v16, *v18;
    void *v31;
    uint64_t local_258;
    uint8_t local_248[256];
    uint8_t local_148[304];

    __chkstk();
    v1 = a2->f0x0_32;
    local_258 = (uint64_t)a3;
    if (v1 > 8) {
        return (void *)local_258;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v2 = sub_1411f2410(*(uint64_u *)a2->f0x8_64);
        v3 = (struct s_141297940_32 *)a2->f0x8_64;
        if ((uint32_t)v2 == 649) {
            v4 = (struct s_141297940_33 *)v3->f0x8_64;
            if (v4->f0x0_32 != 12) {
                return NULL;
            }
            v5 = (struct s_141297940_34 *)v4->f0x8_64;
            if ((uint32_t)sub_1411ebe80("othername: UPN:", v5->f0x8_64, (int64_t)(int32_t)v5->f0x0_32, &local_258) == 0) {
                return NULL;
            }
            return (void *)local_258;
        }
        if ((uint32_t)v2 == 1208) {
            v6 = (struct s_141297940_33 *)v3->f0x8_64;
            if (v6->f0x0_32 != 12) {
                return NULL;
            }
            v7 = (struct s_141297940_34 *)v6->f0x8_64;
            v8 = sub_1411ebe80("othername: SmtpUTF8Mailbox:", v7->f0x8_64, (int64_t)(int32_t)v7->f0x0_32, &local_258);
        } else if ((uint32_t)v2 == 1209) {
            v9 = (struct s_141297940_33 *)v3->f0x8_64;
            if (v9->f0x0_32 != 12) {
                return NULL;
            }
            v10 = (struct s_141297940_34 *)v9->f0x8_64;
            v8 = sub_1411ebe80("othername: XmppAddr:", v10->f0x8_64, (int64_t)(int32_t)v10->f0x0_32, &local_258);
        } else if ((uint32_t)v2 == 1210) {
            v11 = (struct s_141297940_33 *)v3->f0x8_64;
            if (v11->f0x0_32 != 22) {
                return NULL;
            }
            v12 = (struct s_141297940_34 *)v11->f0x8_64;
            v8 = sub_1411ebe80("othername: SRVName:", v12->f0x8_64, (int64_t)(int32_t)v12->f0x0_32, &local_258);
        } else if ((uint32_t)v2 == 1211) {
            v13 = (struct s_141297940_33 *)v3->f0x8_64;
            if (v13->f0x0_32 != 12) {
                return NULL;
            }
            v14 = (struct s_141297940_34 *)v13->f0x8_64;
            v8 = sub_1411ebe80("othername: NAIRealm:", v14->f0x8_64, (int64_t)(int32_t)v14->f0x0_32, &local_258);
        } else {
            if ((int32_t)sub_1411f24e0(local_248, 256, v3->f0x0_64, 0) < 1) {
                sub_1411ee140(local_148, "othername:", 300);
            } else {
                sub_1412083e0(local_148, 300, "othername: %s:", local_248) /* likely */;
            }
            v15 = *(ptr_u *)(a2->f0x8_64 + 8);
            if (v15->f0x0_32 == 22) {
                v16 = (struct s_141297940_34 *)v15->f0x8_64;
                if ((uint32_t)sub_1411ebe80(local_148, v16->f0x8_64, (int64_t)(int32_t)v16->f0x0_32, &local_258) != 0) {
                    return (void *)local_258;
                }
            }
            v17 = *(ptr_u *)(a2->f0x8_64 + 8);
            if (v17->f0x0_32 == 12) {
                v18 = (struct s_141297940_34 *)v17->f0x8_64;
                if ((uint32_t)sub_1411ebe80(local_148, v18->f0x8_64, (int64_t)(int32_t)v18->f0x0_32, &local_258) != 0) {
                    return (void *)local_258;
                }
            }
            v19 = (uint64_t)local_148;
            v20 = (uint64_t)"<unsupported>";
            v8 = sub_1411e9d40(v19, v20, &local_258);
        }
        break;
    case 1:
        v21 = (struct s_141297940_32 *)a2->f0x8_64;
        v8 = sub_1411ebe80("email", v21->f0x8_64, (int64_t)(int32_t)v21->f0x0_32, &local_258);
        break;
    case 2:
        v22 = (struct s_141297940_32 *)a2->f0x8_64;
        v8 = sub_1411ebe80("DNS", v22->f0x8_64, (int64_t)(int32_t)v22->f0x0_32, &local_258);
        break;
    case 3:
        v23 = (uint64_t)"X400Name";
        v24 = (uint64_t)"<unsupported>";
        v8 = sub_1411e9d40(v23, v24, &local_258);
        break;
    case 4:
        if (sub_141256c00(a2->f0x8_64, local_248, 256) == 0) {
            return NULL;
        }
        v25 = (uint64_t)"DirName";
        v26 = (uint64_t)local_248;
        v8 = sub_1411e9d40(v25, v26, &local_258);
        break;
    case 5:
        v27 = (uint64_t)"EdiPartyName";
        v28 = (uint64_t)"<unsupported>";
        v8 = sub_1411e9d40(v27, v28, &local_258);
        break;
    case 6:
        v29 = (struct s_141297940_32 *)a2->f0x8_64;
        v8 = sub_1411ebe80("URI", v29->f0x8_64, (int64_t)(int32_t)v29->f0x0_32, &local_258);
        break;
    case 7:
        v30 = (struct s_141297940_32 *)a2->f0x8_64;
        v31 = (void *)sub_1411eb880(v30->f0x8_64, v30->f0x0_32);
        if (v31 != NULL) {
            if ((uint32_t)sub_1411e9d40("IP Address", v31, &local_258) != 0) {
                sub_1411e1720();
                return (void *)local_258;
            }
        }
        local_258 = 0;
        sub_1411e1720();
        return (void *)local_258;
    case 8:
        sub_1412373c0(local_248, 256, a2->f0x8_64);
        v32 = (uint64_t)"Registered ID";
        v33 = (uint64_t)local_248;
        v8 = sub_1411e9d40(v32, v33, &local_258);
        break;
    default:
        __unreachable();
    }
    if ((uint32_t)v8 == 0) {
        return NULL;
    }
    return (void *)local_258;
}
