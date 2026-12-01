/* sub_141708430 @ 0x141708430
 * 3216 bytes, 128 blocks, 721 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417084ab strchr (import)
 *   0x1417084b9 (indirect)
 *   0x1417084f2 (indirect)
 *   0x141708532 sub_1416f69d0
 *   0x1417085d6 (indirect)
 *   0x1417085e5 sub_1417090c0
 *   0x1417085f8 sub_1416e8fe0
 *   0x141708600 (indirect)
 *   0x141708611 (indirect)
 *   0x141708621 sub_141705b00
 *   0x141708689 (indirect)
 *   0x141708696 (indirect)
 *   0x1417086ac (indirect)
 *   0x1417086ef ordinal_9 (import)
 *   0x141708715 sub_1416e9610
 *   0x141708748 sub_1416e9610
 *   0x14170877c (indirect)
 *   0x14170879c (indirect)
 *   0x1417087d0 sub_141701840
 *   0x141708802 ordinal_15 (import)
 *   0x141708813 (indirect)
 *   0x14170883c sub_141701840
 *   0x14170885e sub_141705b00
 *   0x141708880 sub_1416ff800
 *   0x141708899 sub_1416e8fe0
 *   0x1417088a1 (indirect)
 *   0x1417088b2 (indirect)
 *   0x1417088c0 (indirect)
 *   0x1417088d3 (indirect)
 *   0x1417088e3 sub_1416e8fe0
 *   0x141708905 sub_1416e8fe0
 *   0x14170890d (indirect)
 *   0x141708924 (indirect)
 *   0x14170893a (indirect)
 *   0x14170894b (indirect)
 *   0x141708959 (indirect)
 *   0x14170896d sub_1416e8fe0
 *   0x141708975 (indirect)
 *   0x141708980 (indirect)
 *   0x141708991 (indirect)
 *   0x14170899f (indirect)
 *   0x1417089b9 __security_check_cookie
 *   0x1417089f3 sub_1416e8fe0
 *   0x1417089fb (indirect)
 *   0x141708a10 sub_1416e8fe0
 *   0x141708a18 (indirect)
 *   0x141708a26 (indirect)
 *   0x141708a40 (indirect)
 *   0x141708a50 (indirect)
 *   0x141708a5f sub_1417090c0
 *   0x141708a73 (indirect)
 *   0x141708a81 (indirect)
 *   0x141708a91 sub_1416e8fe0
 *   0x141708aae sub_1416e9160
 *   0x141708abe (indirect)
 *   0x141708b05 sub_1416e9160
 *   0x141708b2e (indirect)
 *   0x141708b3d sub_1417090c0
 *   0x141708b59 (indirect)
 *   0x141708b78 (indirect)
 *   0x141708b92 (indirect)
 *   0x141708baf (indirect)
 *   0x141708bc9 (indirect)
 *   0x141708bda (indirect)
 *   0x141708bf5 (indirect)
 *   0x141708c07 sub_1417090c0
 *   0x141708c1b (indirect)
 *   0x141708c2c (indirect)
 *   0x141708c3d (indirect)
 *   0x141708c4e (indirect)
 *   0x141708c5b sub_1416e8fe0
 *   0x141708c79 (indirect)
 *   0x141708c94 (indirect)
 *   0x141708ca5 (indirect)
 *   0x141708cb6 (indirect)
 *   0x141708ccc memcpy (import)
 *   0x141708ce2 memcpy (import)
 *   0x141708cfd memcpy (import)
 *   0x141708d0d (indirect)
 *   0x141708d26 (indirect)
 *   0x141708d3f (indirect)
 *   0x141708d52 ordinal_9 (import)
 *   0x141708d78 sub_1416e9610
 *   0x141708dba sub_1416e9610
 *   0x141708dd5 sub_1416e8fe0
 *   0x141708de9 sub_1416e9610
 *   0x141708e16 (indirect)
 *   0x141708e36 sub_141701840
 *   0x141708e6d sub_1416e8fe0
 *   0x141708e8f sub_1416e8fe0
 *   0x141708e9e ordinal_15 (import)
 *   0x141708eaf (indirect)
 *   0x141708ed8 sub_141701840
 *   0x141708f2f (indirect)
 *   0x141708f41 sub_1417090c0
 *   0x141708f5a (indirect)
 *   0x141708f86 sub_1416e8fe0
 *   0x141708f9b (indirect)
 *   0x141708fc0 (indirect)
 *   0x141708fe0 sub_1416e8fe0
 *   0x141708ff0 (indirect)
 *   0x14170900d (indirect)
 *   0x141709043 sub_1416e9160
 *   0x141709059 sub_1416e8fe0
 *   0x141709069 (indirect)
 *   0x14170907e sub_1416e8fe0
 *   0x14170909b sub_1416e8fe0
 *   0x1417090b5 (indirect)
 * structure: 56 ifs, 0 switches, 4 loops, 10 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142068850 "SSPI error: %s failed: %s"
 *   0x14206886c "rcmd"
 *   0x142068874 "%s/%s"
 *   0x142068880 u"Kerberos"
 *   0x142068898 "AcquireCredentialsHandle"
 *   0x1420688b8 "Failed to acquire credentials."
 *   0x1420688d8 "InitializeSecurityContext"
 *   0x1420688f8 "Failed to initialise security context."
 *   0x142068920 "Failed to send SSPI authentication request."
 *   0x142068950 "Failed to send SSPI authentication token."
 *   0x142068980 "Failed to receive SSPI authentication response."
 *   0x1420689b0 "User was rejected by the SOCKS5 server (%u %u)."
 *   0x1420689e0 "Invalid SSPI authentication response type (%u %u)."
 *   0x142068a18 "Failed to receive SSPI authentication token."
 *   0x142068a48 "QueryCredentialAttributes"
 *   0x142068a68 "Failed to determine user name."
 *   (19 more)
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_141708430(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141708430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141708430_32 * */
    uint8_t _pad_0x8[280];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_1) == 296, "");

struct s_141708430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3440];
    uint64_t f0xd70_64; /* pointer */
    uint8_t _pad_0xd78[308];
    uint8_t f0xeac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_32) == 3757, "");

struct s_141708430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_33) == 32, "");

struct s_141708430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_34) == 40, "");

struct s_141708430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_35) == 56, "");

struct s_141708430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_36) == 136, "");

struct s_141708430_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_37) == 136, "");

struct s_141708430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_38) == 136, "");

struct s_141708430_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_39) == 40, "");

struct s_141708430_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_40) == 80, "");

struct s_141708430_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_41) == 136, "");

struct s_141708430_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_42) == 136, "");

struct s_141708430_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_43) == 136, "");

struct s_141708430_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_44) == 40, "");

struct s_141708430_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_45) == 80, "");

struct s_141708430_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_46) == 40, "");

struct s_141708430_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_47) == 80, "");

struct s_141708430_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_48) == 24, "");

struct s_141708430_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_49) == 40, "");

struct s_141708430_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_50) == 80, "");

struct s_141708430_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_51) == 136, "");

struct s_141708430_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_52) == 136, "");

struct s_141708430_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_53) == 96, "");

struct s_141708430_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_54) == 136, "");

struct s_141708430_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_55) == 208, "");

struct s_141708430_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_56) == 136, "");

struct s_141708430_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_57) == 136, "");

struct s_141708430_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_58) == 136, "");

struct s_141708430_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_59) == 136, "");

struct s_141708430_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_60) == 80, "");

struct s_141708430_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_61) == 136, "");

struct s_141708430_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_62) == 136, "");

struct s_141708430_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_63) == 136, "");

struct s_141708430_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_64) == 136, "");

struct s_141708430_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_65) == 136, "");

struct s_141708430_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_66) == 136, "");

struct s_141708430_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_67) == 136, "");

struct s_141708430_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_68) == 216, "");

struct s_141708430_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_69) == 136, "");

struct s_141708430_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_70) == 136, "");

struct s_141708430_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_71) == 136, "");

struct s_141708430_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_72) == 136, "");

struct s_141708430_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_73) == 136, "");

struct s_141708430_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_74) == 136, "");

struct s_141708430_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141708430_75) == 136, "");

// 0x141708430 sub_141708430 (3216 bytes)
// likely: the result (heuristic)
int32_t sub_141708430(int32_t a1, struct s_141708430_1 *a2)
{
    struct s_141708430_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v13, v14, v16, v18, v19, v21, v22, v23, v26, v28, v30, v31,
        v33, v35, v36, v38, v40, v42, v43, v45, v47, v50, v54, v55, v56, v58, v61, v65, v67, v68;
    void *v4, *v7, *v10, *v17, *v20, *v44, *v46, *v52, *v62, *v64;
    struct s_141708430_33 *v12;
    uint32_t v15, v24, v29, v32, v37, v51, v57;
    uint8_t v25, v27, v48, v60, v63;
    struct s_141708430_55 *v34;
    struct s_141708430_65 *v39;
    struct s_141708430_66 *v41;
    uint16_t v49, v66;
    struct s_141708430_68 *v53;
    struct s_141708430_71 *v59;
    uint8_t local_1b8[2];
    uint16_t local_1b6;
    uint8_t local_1b0[4];
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[128];

    v1 = (struct s_141708430_32 *)a2->f0x0_64;
    v2 = *(uint64_u *)((void *)a2 + ((int64_t)a1 << 3) + 600);
    local_180 = 0;
    local_170 = 0;
    v3 = v1->f0xd70_64;
    v4 = (void *)(v3 != 0 ? v3 : (uint64_t)"rcmd");
    v5 = 0xffffffffffffffff;
    for (;;) {
        v6 = v5 + 1;
        if (*(uint8_t *)(v4 + v6) != 0) {
            v5 = v6;
        } else {
            break;
        }
    }
    if (strchr(v4, 47) /* likely */ == 0) {
        v7 = (void *)a2->f0x120_64;
        v8 = 0xffffffffffffffff;
        for (;;) {
            if (*(uint8_t *)(v7 + v8 + 1) != 0) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v9 = ((fn_t)*(uint64_u *)&g_1423a8750)(v8 + 3 + v6) /* likely */;
        if (v9 == 0) {
            return 27;
        }
        v10 = (void *)a2->f0x120_64;
        v11 = 0xffffffffffffffff;
        do {
            v11 = v11 + 1;
        } while (*(uint8_t *)(v10 + v11) != 0);
        sub_1416f69d0(v9, v5 + 3 + v11, "%s/%s", v4, v10) /* likely */;
    } else {
        v9 = ((fn_t)*(uint64_u *)&g_1423a8768)(v4) /* likely */;
        if (v9 == 0) {
            return 27;
        }
    }
    local_134 = 1;
    local_138 = 0;
    local_130 = (uint64_t)&local_198;
    local_194 = 2;
    local_140 = (uint64_t)local_1b0;
    local_198 = 0;
    local_160 = (uint64_t)&local_f8;
    local_190 = 0;
    local_144 = 1;
    v12 = *(ptr_u *)&g_142536af0;
    local_148 = 0;
    local_1ac = 2;
    *(uint32_u *)local_1b0 = 0;
    local_1a8 = 0;
    local_164 = 3;
    local_168 = 0;
    local_108 = 0;
    local_100 = 0;
    v13 = ((fn_t)v12->f0x18_64)(0, u"Kerberos", 2, 0, 0, 0, 0, &local_108, local_150) /* likely */;
    if ((uint32_t)sub_1417090c0(a2, (uint32_t)v13, "AcquireCredentialsHandle") /* likely */ != 0) {
        sub_1416e8fe0(v1, "Failed to acquire credentials.") /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(&local_108) /* likely */;
        return 7;
    }
    v14 = sub_141705b00(v9);
    if (v14 == 0) {
        return 27;
    }
    for (;;) {
        v15 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 48))(&local_108, local_170, v14, 278, 0, 16, &local_138, 0, local_118, &local_148, &local_180, local_150) /* likely */;
        if (v14 != 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v14) /* likely */;
        }
        v16 = local_190;
        if (v16 != 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v16) /* likely */;
            local_198 = 0;
            local_190 = 0;
            v16 = 0;
        }
        if (v15 != 0 && v15 + 0xfff6fced >= 2 && v15 != 0x90312) {
            v17 = (void *)sub_1416ff800(v15, local_c8, 128);
            sub_1416e8fe0(a2->f0x0_64, "SSPI error: %s failed: %s", "InitializeSecurityContext", v17) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(&local_108) /* likely */;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
            v18 = local_190;
            if (v18 != 0) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v18) /* likely */;
            }
            sub_1416e8fe0(v1, "Failed to initialise security context.") /* likely */;
            return 7;
        }
        if (*(uint32_u *)local_1b0 != 0) {
            v19 = *(uint16_u *)local_1b0;
            *(uint16_u *)local_1b8 = 257;
            local_1b6 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(v19) /* likely */;
            if ((uint32_t)sub_1416e9610(a2, v2, local_1b8, 4, &local_1a0) != 0 || local_1a0 != 4) {
                v20 = (void *)"Failed to send SSPI authentication request.";
            } else {
                if ((uint32_t)sub_1416e9610(a2, v2, local_1a8, *(uint32_u *)local_1b0, &local_1a0) == 0 && *(uint32_u *)local_1b0 == local_1a0) {
                    v16 = local_190;
                    goto L_b27;
                }
                v20 = (void *)"Failed to send SSPI authentication token.";
            }
            sub_1416e8fe0(v1, v20) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
            v21 = local_1a8;
            if (v21 == 0) goto L_b48;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v21) /* likely */;
            goto L_b48;
        }
    L_b27:
        v22 = local_1a8;
        if (v22 != 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v22) /* likely */;
            v16 = local_190;
            local_1a8 = 0;
        }
        *(uint32_u *)local_1b0 = 0;
        if (v16 != 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v16) /* likely */;
            local_190 = 0;
        }
        local_198 = 0;
        if (v15 != 0x90312) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
            v23 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 16))(&local_108, 1, &local_178) /* likely */;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(&local_108) /* likely */;
            if ((uint32_t)sub_1417090c0(a2, (uint32_t)v23, "QueryCredentialAttributes") /* likely */ != 0) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_178) /* likely */;
                sub_1416e8fe0(v1, "Failed to determine user name.") /* likely */;
                return 7;
            }
            sub_1416e9160(v1, "SOCKS5 server authencticated user %s with GSS-API.\n", local_178) /* likely */;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_178) /* likely */;
            v24 = local_180;
            *(uint16_u *)local_1b8 = 513;
            if (((uint8_t)v24 & 0x10) == 0) {
                if ((v24 >> 16) & 1) {
                    v25 = 1;
                    v26 = v25 == 1 ? (uint64_t)"integrity" : (uint64_t)"confidentiality";
                } else {
                    v26 = (uint64_t)"no";
                }
            } else {
                v27 = 2;
                v26 = v27 == 1 ? (uint64_t)"integrity" : (uint64_t)"confidentiality";
            }
            sub_1416e9160(v1, "SOCKS5 server supports GSS-API %s data protection.\n", v26) /* likely */;
            if (v1->f0xeac_8 == 0) {
                v28 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 88))(local_118, 0, local_128) /* likely */;
                if ((uint32_t)sub_1417090c0(a2, (uint32_t)v28, "QueryContextAttributes") /* likely */ != 0) goto L_b80;
                v29 = local_11c;
                local_f8 = v29;
                local_f4 = 2;
                v30 = ((fn_t)*(uint64_u *)&g_1423a8750)(v29) /* likely */;
                local_f0 = v30;
                if (v30 == 0) {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
                    return 27;
                }
                local_e8 = 1;
                v31 = ((fn_t)*(uint64_u *)&g_1423a8750)(1) /* likely */;
                local_e0 = v31;
                if (v31 == 0) {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_f0) /* likely */;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
                    return 27;
                }
                *(uint8_t *)v31 = 0;
                v32 = local_120;
                local_d4 = 9;
                local_d8 = v32;
                v33 = ((fn_t)*(uint64_u *)&g_1423a8750)(v32) /* likely */;
                local_d0 = v33;
                v34 = *(ptr_u *)&g_142536af0;
                if (v33 == 0) {
                    ((fn_t)v34->f0x80_64)(local_f0) /* likely */;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_e0) /* likely */;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
                    return 27;
                }
                v35 = ((fn_t)v34->f0xc8_64)(local_118, 0x80000001, &local_168, 0) /* likely */;
                if ((uint32_t)sub_1417090c0(a2, (uint32_t)v35, "EncryptMessage") /* likely */ != 0) {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_f0) /* likely */;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_e0) /* likely */;
                    v36 = local_d0;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v36) /* likely */;
                    goto L_b80;
                }
                v37 = local_d8 + local_e8 + local_f8;
                *(uint32_u *)local_1b0 = v37;
                v38 = ((fn_t)*(uint64_u *)&g_1423a8750)(v37) /* likely */;
                local_1a8 = v38;
                if (v38 == 0) {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_f0) /* likely */;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_e0) /* likely */;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_d0) /* likely */;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
                    return 27;
                }
                memcpy(v38, local_f0, local_f8) /* likely */;
                memcpy((int32_t)local_f8 + local_1a8, local_e0, local_e8) /* likely */;
                memcpy(local_f8 + (local_e8 + local_1a8), local_d0, local_d8) /* likely */;
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_f0) /* likely */;
                v39 = *(ptr_u *)&g_142536af0;
                v40 = local_e0;
                local_f0 = 0;
                local_f8 = 0;
                ((fn_t)v39->f0x80_64)(v40) /* likely */;
                v41 = *(ptr_u *)&g_142536af0;
                v42 = local_d0;
                local_e0 = 0;
                local_e8 = 0;
                ((fn_t)v41->f0x80_64)(v42) /* likely */;
                v43 = *(uint16_u *)local_1b0;
                local_d0 = 0;
                local_d8 = 0;
            } else {
                v43 = 1;
            }
            local_1b6 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(v43) /* likely */;
            if ((uint32_t)sub_1416e9610(a2, v2, local_1b8, 4, &local_1a0) != 0) {
                v44 = (void *)"Failed to send SSPI encryption request.";
                sub_1416e8fe0(v1, v44) /* likely */;
                v45 = local_1a8;
            } else {
                if (local_1a0 == 4) {
                    if (v1->f0xeac_8 == 0) {
                        if ((uint32_t)sub_1416e9610(a2, v2, local_1a8, *(uint32_u *)local_1b0, &local_1a0) != 0 || *(uint32_u *)local_1b0 != local_1a0) {
                            v46 = (void *)"Failed to send SSPI encryption type.";
                            sub_1416e8fe0(v1, v46) /* likely */;
                            v45 = local_1a8;
                            goto L_b126;
                        }
                        v47 = local_1a8;
                        if (v47 != 0) {
                            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v47) /* likely */;
                        }
                    } else {
                        *(uint8_t *)local_1b8 = 0;
                        if ((uint32_t)sub_1416e9610(a2, v2, local_1b8, 1, &local_1a0) != 0 || local_1a0 != 1) {
                            sub_1416e8fe0(v1, "Failed to send SSPI encryption type.") /* likely */;
                            break;
                        }
                    }
                    if ((uint32_t)sub_141701840(a2, v2, local_1b8, 4, &local_188) != 0 || local_188 != 4) {
                        sub_1416e8fe0(v1, "Failed to receive SSPI encryption response.") /* likely */;
                        break;
                    }
                    v48 = *(uint8_t *)&local_1b8[1];
                    if (v48 == 255) {
                        sub_1416e8fe0(v1, "User was rejected by the SOCKS5 server (%u %u).", *(uint8_t *)local_1b8, 255) /* likely */;
                        break;
                    }
                    if (v48 != 2) {
                        sub_1416e8fe0(v1, "Invalid SSPI encryption response type (%u %u).", *(uint8_t *)local_1b8, v48) /* likely */;
                        break;
                    }
                    v49 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(local_1b6) /* likely */;
                    local_f8 = v49;
                    v50 = ((fn_t)*(uint64_u *)&g_1423a8750)(v49) /* likely */;
                    local_f0 = v50;
                    if (v50 == 0) {
                        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
                        return 27;
                    }
                    if ((uint32_t)sub_141701840(a2, v2, v50, local_f8, &local_188) != 0 || local_188 != v49) {
                        sub_1416e8fe0(v1, "Failed to receive SSPI encryption type.") /* likely */;
                        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_f0) /* likely */;
                        break;
                    }
                    if (v1->f0xeac_8 != 0) {
                        v51 = local_f8;
                        if (v51 != 1) {
                            sub_1416e8fe0(v1, "Invalid SSPI encryption response length (%lu).", v51) /* likely */;
                            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_f0) /* likely */;
                            break;
                        }
                        v52 = (void *)local_f0;
                        *(uint8_t *)local_1b8 = *(uint8_t *)v52;
                    } else {
                        v53 = *(ptr_u *)&g_142536af0;
                        local_164 = 2;
                        local_f4 = 10;
                        local_e4 = 1;
                        local_e8 = 0;
                        local_e0 = 0;
                        v54 = ((fn_t)v53->f0xd0_64)(local_118, &local_168, 0, local_158) /* likely */;
                        if ((uint32_t)sub_1417090c0(a2, (uint32_t)v54, "DecryptMessage") /* likely */ != 0) {
                            v55 = local_f0;
                            if (v55 != 0) {
                                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v55) /* likely */;
                            }
                            v56 = local_e0;
                            if (v56 == 0) goto L_b80;
                            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v56) /* likely */;
                            goto L_b80;
                        }
                        v57 = local_e8;
                        if (v57 != 1) {
                            sub_1416e8fe0(v1, "Invalid SSPI encryption response length (%lu).", v57) /* likely */;
                            v58 = local_f0;
                            if (v58 != 0) {
                                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v58) /* likely */;
                            }
                            v45 = local_e0;
                            goto L_b126;
                        }
                        v59 = *(ptr_u *)&g_142536af0;
                        *(uint8_t *)local_1b8 = *(uint8_t *)local_e0;
                        ((fn_t)v59->f0x80_64)(local_f0, __noarg, v57) /* likely */;
                        v52 = (void *)local_e0;
                    }
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v52) /* likely */;
                    v60 = *(uint8_t *)local_1b8;
                    if (v60 != 0) {
                        v61 = v60 == 1 ? (uint64_t)" GSS-API integrity" : (uint64_t)" GSS-API confidentiality";
                    } else {
                        v61 = (uint64_t)"out GSS-API data";
                    }
                    sub_1416e9160(v1, "SOCKS5 access with%s protection granted.\n", v61) /* likely */;
                    return 0;
                }
                v62 = (void *)"Failed to send SSPI encryption request.";
                sub_1416e8fe0(v1, v62) /* likely */;
                v45 = local_1a8;
            }
        L_b126:
            if (v45 == 0) break;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v45) /* likely */;
            break;
        }
        if ((uint32_t)sub_141701840(a2, v2, local_1b8, 4, &local_188) != 0 || local_188 != 4) {
            sub_1416e8fe0(v1, "Failed to receive SSPI authentication response.") /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(&local_108) /* likely */;
            break;
        }
        v63 = *(uint8_t *)&local_1b8[1];
        if (v63 == 255) {
            v64 = (void *)"User was rejected by the SOCKS5 server (%u %u).";
            v65 = 255;
        } else {
            if (v63 == 1) {
                v66 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(local_1b6) /* likely */;
                local_198 = v66;
                v67 = ((fn_t)*(uint64_u *)&g_1423a8750)(v66) /* likely */;
                local_190 = v67;
                if (v67 == 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(&local_108) /* likely */;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
                    return 27;
                }
                if ((uint32_t)sub_141701840(a2, v2, v67, local_198, &local_188) == 0 && local_188 == v66) goto continue_14170885a;
                sub_1416e8fe0(v1, "Failed to receive SSPI authentication token.") /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
                goto L_b48;
            }
            v64 = (void *)"Invalid SSPI authentication response type (%u %u).";
            v65 = v63;
        }
        sub_1416e8fe0(v1, v64, *(uint8_t *)local_1b8, v65) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(&local_108) /* likely */;
        break;
    continue_14170885a:
        local_170 = (uint64_t)local_118;
        v14 = sub_141705b00(v9);
        if (v14 == 0) {
            return 27;
        }
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
    return 7;
L_b48:
    v68 = local_190;
    if (v68 == 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(&local_108) /* likely */;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
        return 7;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v68) /* likely */;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(&local_108) /* likely */;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
    return 7;
L_b80:
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(local_118) /* likely */;
    sub_1416e8fe0(v1, "Failed to query security context attributes.") /* likely */;
    return 7;
}
