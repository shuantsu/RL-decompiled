/* sub_141297070 @ 0x141297070
 * source (likely, from 1 reporter call): crypto\x509\v3_san.c:290
 * 776 bytes, 28 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129707b __chkstk
 *   0x1412970b1 sub_1411f2410
 *   0x141297105 sub_1412082d0
 *   0x141297129 sub_1412082d0
 *   0x141297150 sub_1412082d0
 *   0x141297177 sub_1412082d0
 *   0x14129719e sub_1412082d0
 *   0x1412971c5 sub_1412082d0
 *   0x1412971ec sub_1412082d0
 *   0x14129720b sub_1412082d0
 *   0x14129722a sub_1412082d0
 *   0x141297249 sub_1412082d0
 *   0x141297255 sub_14129a8d0
 *   0x141297274 sub_1412082d0
 *   0x141297280 sub_14129a8d0
 *   0x14129729f sub_1412082d0
 *   0x1412972ab sub_14129a8d0
 *   0x1412972ca sub_1412082d0
 *   0x1412972df sub_1412450c0
 *   0x1412972fe sub_1411eb880
 *   0x141297323 sub_1412082d0
 *   0x141297338 sub_1411e1720
 *   0x141297357 sub_1412082d0
 *   0x141297363 i2a_ASN1_OBJECT
 * structure: 10 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb68f8 "crypto\\x509\\v3_san.c"
 *   0x141fb6920 "othername:<unsupported>"
 *   0x141fb6938 "othername:SmtpUTF8Mailbox:%.*s"
 *   0x141fb6958 "othername:XmppAddr:%.*s"
 *   0x141fb6970 "othername:SRVName:%.*s"
 *   0x141fb6988 "othername:UPN:%.*s"
 *   0x141fb69a0 "othername:NAIRealm:%.*s"
 *   0x141fb69b8 "X400Name:<unsupported>"
 *   0x141fb69d0 "EdiPartyName:<unsupported>"
 *   0x141fb69ec "email:"
 *   0x141fb69f4 "DNS:"
 *   0x141fb69fc "URI:"
 *   0x141fb6a08 "DirName:"
 *   0x141fb6a18 "IP Address:%s"
 *   0x141fb6a28 "Registered ID:"
 * interface:
 *   signature: i64@rax sub_141297070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_141297070_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141297070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141297070_1) == 16, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_141297070_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_141297070_33 * */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1411f2410_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141297070_32) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141297070_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141297070_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141297070_33) == 16, "");

struct s_141297070_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141297070_34) == 16, "");

// 0x141297070 sub_141297070 (776 bytes)
// likely: the result (heuristic)
uint64_t sub_141297070(struct s_1411e3820_0 *a1, struct s_141297070_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v12;
    struct s_141297070_33 *v4;
    struct s_141297070_34 *v6, *v7, *v8, *v9, *v10;
    struct s_141297070_32 *v11;

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 > 8) {
        return 1;
    }
    v2 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v1 << 2) + 5388202872) + 0x140000000;
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v3 = (uint32_t)sub_1411f2410(*(uint64_u *)a2->f0x8_64);
        v4 = *(ptr_u *)(a2->f0x8_64 + 8);
        v5 = v4->f0x0_32;
        if (v3 != 1210) {
            if (v5 != 12) {
                sub_1412082d0(a1, "othername:<unsupported>", v4) /* likely */;
                return 1;
            }
        } else if (v5 != 22) {
            sub_1412082d0(a1, "othername:<unsupported>", v4) /* likely */;
            return 1;
        }
        if (v3 == 649) {
            v6 = (struct s_141297070_34 *)v4->f0x8_64;
            sub_1412082d0(a1, "othername:UPN:%.*s", v6->f0x0_32, v6->f0x8_64) /* likely */;
            return 1;
        }
        if (v3 == 1208) {
            v7 = (struct s_141297070_34 *)v4->f0x8_64;
            sub_1412082d0(a1, "othername:SmtpUTF8Mailbox:%.*s", v7->f0x0_32, v7->f0x8_64) /* likely */;
            return 1;
        }
        if (v3 == 1209) {
            v8 = (struct s_141297070_34 *)v4->f0x8_64;
            sub_1412082d0(a1, "othername:XmppAddr:%.*s", v8->f0x0_32, v8->f0x8_64) /* likely */;
            return 1;
        }
        if (v3 == 1210) {
            v9 = (struct s_141297070_34 *)v4->f0x8_64;
            sub_1412082d0(a1, "othername:SRVName:%.*s", v9->f0x0_32, v9->f0x8_64) /* likely */;
            return 1;
        }
        if (v3 == 1211) {
            v10 = (struct s_141297070_34 *)v4->f0x8_64;
            sub_1412082d0(a1, "othername:NAIRealm:%.*s", v10->f0x0_32, v10->f0x8_64) /* likely */;
            return 1;
        }
        sub_1412082d0(a1, "othername:<unsupported>", v4) /* likely */;
        return 1;
    case 1:
        sub_1412082d0(a1, "email:", v2) /* likely */;
        sub_14129a8d0(a1, a2->f0x8_64);
        return 1;
    case 2:
        sub_1412082d0(a1, "DNS:", v2) /* likely */;
        sub_14129a8d0(a1, a2->f0x8_64);
        return 1;
    case 3:
        sub_1412082d0(a1, "X400Name:<unsupported>", v2) /* likely */;
        return 1;
    case 4:
        sub_1412082d0(a1, "DirName:", v2) /* likely */;
        sub_1412450c0(a1, a2->f0x8_64, 0, 0x82031f);
        return 1;
    case 5:
        sub_1412082d0(a1, "EdiPartyName:<unsupported>", v2) /* likely */;
        return 1;
    case 6:
        sub_1412082d0(a1, "URI:", v2) /* likely */;
        sub_14129a8d0(a1, a2->f0x8_64);
        return 1;
    case 7:
        v11 = (struct s_141297070_32 *)a2->f0x8_64;
        v12 = sub_1411eb880(v11->f0x8_64, v11->f0x0_32);
        if (v12 != 0) {
            sub_1412082d0(a1, "IP Address:%s", v12) /* likely */;
            sub_1411e1720();
            return 1;
        }
        return v12;
    case 8:
        sub_1412082d0(a1, "Registered ID:", v2) /* likely */;
        i2a_ASN1_OBJECT(a1, a2->f0x8_64);
        break;
    default:
        __unreachable();
    }
    return 1;
}
