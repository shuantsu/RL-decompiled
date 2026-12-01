/* sub_141339f30 @ 0x141339f30
 * source (likely, from 4 reporter calls): providers\implementations\encode_decode\decode_epki2pki.c:85-149
 * contains code of (likely; no name: none is this function's alone): epki2pki_decode (providers\implementations\encode_decode\decode_epki2pki.c)
 * 975 bytes, 18 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141339f46 __chkstk
 *   0x141339f93 sub_14133bbf0
 *   0x141339fb4 asn1_d2i_read_bio
 *   0x141339fbe sub_1411e2750
 *   0x141339fff sub_1411e1720
 *   0x14133a009 sub_1411e9000
 *   0x14133a018 sub_1412844d0
 *   0x14133a032 sub_1411e88f0
 *   0x14133a050 (indirect)
 *   0x14133a057 sub_1411f1920
 *   0x14133a06d sub_1411f1a40
 *   0x14133a07d sub_1411f1b40
 *   0x14133a087 sub_1412844a0
 *   0x14133a0a9 sub_14127a4f0
 *   0x14133a0b1 sub_14122f1d0
 *   0x14133a0f8 PKCS12_pbe_crypt_ex
 *   0x14133a10d sub_1412844a0
 *   0x14133a124 sub_1411e1720
 *   0x14133a13a sub_1412844a0
 *   0x14133a141 sub_1411e8dd0
 *   0x14133a146 sub_1411e9000
 *   0x14133a15a sub_1412831f0
 *   0x14133a162 sub_1411e8dd0
 *   0x14133a181 sub_1412830e0
 *   0x14133a1ac sub_1411f24e0
 *   0x14133a1c6 sub_141215590
 *   0x14133a1f9 sub_141215590
 *   0x14133a228 sub_1412153d0
 *   0x14133a256 sub_141215320
 *   0x14133a278 sub_141215300
 *   0x14133a2a4 (indirect)
 *   0x14133a2ac sub_141283090
 *   0x14133a2c1 sub_1411e1720
 *   0x14133a2ea __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a9e4 "data"
 *   0x141f85f90 "data-type"
 *   0x141f85fa0 "data-structure"
 *   0x141f86060 "PrivateKeyInfo"
 *   0x141f8cb14 "type"
 *   0x141ffc3f0 "providers\\implementations\\encode_decode\\decode_epki2pki.c"
 *   0x141ffc430 "epki2pki_decode"
 * interface:
 *   signature: i64@rax sub_141339f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_141339f30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339f30_32) == 16, "");

struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141339f30_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339f30_33) == 16, "");

struct s_1412bb110_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

struct s_141339f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339f30_34) == 40, "");

struct s_141339f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339f30_35) == 40, "");

struct s_141339f30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339f30_36) == 40, "");

struct s_141339f30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339f30_37) == 40, "");

struct s_141339f30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339f30_38) == 40, "");

// 0x141339f30 sub_141339f30 (975 bytes)
// likely: the result (heuristic)
uint64_t sub_141339f30(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14122f1d0_0 *v1;
    uint64_t v2, v3, v5, v7, v11, v13, v17, v21;
    struct s_141176570_0 *v4;
    struct s_141339f30_32 *v6;
    int64_t v8;
    struct s_14127a4f0_0 *v9;
    uint32_t v10;
    struct s_141339f30_33 *v12;
    void *v14;
    struct s_141339f30_34 *v15;
    struct s_141339f30_35 *v16;
    struct s_141339f30_36 *v18;
    struct s_141339f30_37 *v19;
    struct s_141339f30_38 *v20;
    uint32_t local_5d8;
    uint64_t local_5d0;
    uint64_t local_5c8;
    uint32_t local_5c0;
    uint64_t local_5b8;
    uint8_t local_5b0[8];
    uint64_t local_5a8;
    uint64_t local_5a0;
    uint64_t local_598;
    uint64_t local_590;
    uint8_t local_588[48];
    uint128_t local_558;
    uint128_t local_548;
    uint64_t local_538;
    uint128_t local_530;
    uint128_t local_520;
    uint64_t local_510;
    uint128_t local_508;
    uint128_t local_4f8;
    uint64_t local_4e8;
    uint128_t local_4e0;
    uint128_t local_4d0;
    uint64_t local_4c0;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint64_t local_498;
    uint8_t local_488[64];
    uint8_t local_448[1024];

    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = a6;
    v3 = a7;
    local_598 = a5;
    local_5b8 = 0;
    local_5c8 = 0;
    local_5d0 = 0;
    local_590 = a4;
    v4 = (struct s_141176570_0 *)sub_14133bbf0(v1, a2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = asn1_d2i_read_bio(v4, &local_5b8);
    sub_1411e2750(v4);
    if ((int32_t)v5 > -1) {
        v6 = (struct s_141339f30_32 *)local_5b8;
        v7 = v6->f0x8_64;
        local_5c8 = v7;
        v8 = v6->f0x0_32;
        sub_1411e1720();
        sub_1411e9000();
        v9 = (struct s_14127a4f0_0 *)sub_1412844d0(0, &local_5c8, v8);
        if (v9 == NULL) {
            sub_1411e8dd0();
            v10 = 1;
        } else {
            *(uint64_u *)local_5b0 = 0;
            sub_1411e88f0();
            if ((uint32_t)((fn_t)v2)(local_448, 1024, local_5b0, 0, v3) /* likely */ != 0) {
                local_5a8 = 0;
                local_5d8 = 0;
                sub_14127a4f0(v9, &local_5d0, &local_5a0);
                v11 = sub_14122f1d0(*(uint64_u *)a1);
                v12 = (struct s_141339f30_33 *)local_5a0;
                if (PKCS12_pbe_crypt_ex(local_5d0, local_448, *(uint32_u *)local_5b0, v12->f0x8_64, v12->f0x0_32, &local_5a8, &local_5d8, 0, v11, 0) != 0) {
                    sub_1411e1720();
                    v7 = local_5a8;
                    v8 = local_5d8;
                    local_5d0 = 0;
                    sub_1412844a0(v9);
                    v10 = 1;
                } else {
                    local_5d0 = 0;
                    sub_1412844a0(v9);
                    v10 = 0;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\decode_epki2pki.c", 96, "epki2pki_decode");
                sub_1411f1b40(57, 159, 0) /* likely */;
                sub_1412844a0(v9);
                v10 = 0;
            }
        }
        sub_1411e9000();
        local_5c8 = v7;
        v13 = sub_1412831f0(0, &local_5c8, (uint32_t)v8);
        sub_1411e8dd0();
        if (v13 != 0) {
            if ((uint32_t)sub_1412830e0(0, 0, 0, &local_5d0, v13) != 0) {
                v14 = (void *)local_5d0;
                local_5c0 = 2;
                sub_1411f24e0(local_488, 50, *(uint64_u *)v14, 0);
                v15 = (struct s_141339f30_34 *)sub_141215590(local_588, "data-type", local_488, 0);
                local_558 = *(uint128_u *)v15;
                local_548 = *(uint128_u *)((void *)v15 + 16);
                local_538 = v15->f0x20_64;
                v16 = (struct s_141339f30_35 *)sub_141215590(local_588, "data-structure", "PrivateKeyInfo", 0);
                v17 = (int32_t)v8;
                local_530 = *(uint128_u *)v16;
                local_520 = *(uint128_u *)((void *)v16 + 16);
                local_510 = v16->f0x20_64;
                v18 = (struct s_141339f30_36 *)sub_1412153d0(local_588, "data", v7, v17);
                local_508 = *(uint128_u *)v18;
                local_4f8 = *(uint128_u *)((void *)v18 + 16);
                local_4e8 = v18->f0x20_64;
                v19 = (struct s_141339f30_37 *)sub_141215320(local_588, "type", &local_5c0);
                local_4e0 = *(uint128_u *)v19;
                local_4d0 = *(uint128_u *)((void *)v19 + 16);
                local_4c0 = v19->f0x20_64;
                v20 = (struct s_141339f30_38 *)sub_141215300(local_588);
                v21 = local_598;
                local_4b8 = *(uint128_u *)v20;
                local_4a8 = *(uint128_u *)((void *)v20 + 16);
                local_498 = v20->f0x20_64;
                v10 = (uint32_t)((fn_t)local_590)(&local_558, v21, &local_5c0, v17) /* likely */;
            }
        }
        sub_141283090(v13);
        sub_1411e1720();
        v4 = (struct s_141176570_0 *)(uint64_t)v10;
    } else {
        v4 = (struct s_141176570_0 *)1;
    }
    return (uint64_t)v4;
}
