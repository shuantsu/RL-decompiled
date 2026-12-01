/* EVP_PKEY_derive_set_peer_ex @ 0x14120b7c0
 * name: EVP_PKEY_derive_set_peer_ex (string, likely)
 * source (likely, from 6 reporter calls): crypto\evp\exchange.c:386-481
 * name from strings (likely, unique): "EVP_PKEY_derive_set_peer_ex" in crypto\evp\exchange.c:386-481
 * 850 bytes, 38 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120b7ca __chkstk
 *   0x14120b7e5 sub_1411f1920
 *   0x14120b7fd sub_1411f1a40
 *   0x14120b80d sub_1411f1b40
 *   0x14120b848 sub_1411f1920
 *   0x14120b864 sub_141218e40
 *   0x14120b878 sub_14122c4a0
 *   0x14120b882 sub_141218840
 *   0x14120b89b sub_14028ee20
 *   0x14120b8aa sub_141217b20
 *   0x14120b8cc sub_1411fc080
 *   0x14120b8d7 sub_1412179d0
 *   0x14120b8ec (indirect)
 *   0x14120b960 (indirect)
 *   0x14120b980 sub_1411f1920
 *   0x14120b998 sub_1411f1a40
 *   0x14120b9a9 sub_1411f1b40
 *   0x14120b9be sub_1411f1920
 *   0x14120b9d6 sub_1411f1a40
 *   0x14120b9e5 sub_1411f1b40
 *   0x14120b9f7 sub_1411fb430
 *   0x14120ba0a sub_1411fb5e0
 *   0x14120ba13 sub_1411f1920
 *   0x14120ba2b sub_1411f1a40
 *   0x14120ba3c sub_1411f1b40
 *   0x14120ba52 sub_1411fa4c0
 *   0x14120ba71 (indirect)
 *   0x14120ba8b sub_1411fbb30
 *   0x14120ba97 sub_1411f1920
 *   0x14120baaf sub_1411f1a40
 *   0x14120bac0 sub_1411f1b40
 *   0x14120bacc sub_1411f1920
 *   0x14120bae4 sub_1411f1a40
 *   0x14120baf5 sub_1411f1b40
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f83028 "crypto\\evp\\exchange.c"
 *   0x141f83088 "EVP_PKEY_derive_set_peer_ex"
 * interface:
 *   signature: i64@rax EVP_PKEY_derive_set_peer_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14120b7c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120b7c0_1) == 4, "");

struct s_14120b7c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14028ee20_0 * */
    uint64_t f0x28_64; /* struct s_14120b7c0_32 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_14120b7c0_33 * */
    uint64_t f0x90_64; /* struct s_14120b7c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120b7c0_0) == 152, "");

struct s_14120b7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14124a010_0 * */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120b7c0_32) == 72, "");

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_1412179d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120b7c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120b7c0_33) == 4, "");

// 0x14120b7c0 EVP_PKEY_derive_set_peer_ex (850 bytes)
// likely: the result (heuristic)
uint64_t EVP_PKEY_derive_set_peer_ex(struct s_14120b7c0_0 *a1, struct s_14120b7c0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v7, v8, v10;
    struct s_141218840_0 *v2;
    struct s_14124a010_0 *v4;
    struct s_1412179d0_0 *v6;
    void *v9, *v13;
    uint32_t v11;
    struct s_14120b7c0_33 *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\exchange.c", 386, "EVP_PKEY_derive_set_peer_ex");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 6), 0xc0102, 0) /* likely */;
        return (uint32_t)((uint64_t)a1 - 1);
    }
    if (a1->f0x0_32 == 2048) {
        if (a1->f0x30_64 != 0) {
            if (*(uint64_u *)(a1->f0x28_64 + 64) == 0) {
                sub_1411f1920();
                v1 = 394;
                goto L_b36;
            }
            if (a3 != 0) {
                v2 = (struct s_141218840_0 *)sub_141218e40(a1->f0x8_64, a2, a1->f0x10_64);
                if (v2 == NULL) {
                    return 0xffffffff;
                }
                v3 = sub_14122c4a0(v2);
                sub_141218840(v2);
                if ((int32_t)v3 < 1) {
                    return 0xffffffff;
                }
            }
            v4 = *(ptr_u *)(a1->f0x28_64 + 24);
            v5 = sub_14028ee20(a1->f0x20_64);
            v6 = (struct s_1412179d0_0 *)sub_141217b20(v4, v5, a1->f0x10_64);
            shadow_0 = (uint64_t)v6;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = sub_1411fc080(a2, a1->f0x8_64, &shadow_0, a1->f0x10_64);
            }
            sub_1412179d0(v6);
            if (v7 != 0) {
                v8 = ((fn_t)*(uint64_u *)(a1->f0x28_64 + 64))(a1->f0x30_64, v7) /* likely */;
                return v8;
            }
        }
    }
    v9 = (void *)a1->f0x78_64;
    if (v9 != NULL && (*(uint64_u *)(v9 + 184) != 0 || *(uint64_u *)(v9 + 152) != 0 || *(uint64_u *)(v9 + 168) != 0)) {
        v10 = *(uint64_u *)(v9 + 192);
        if (v10 != 0) {
            v11 = a1->f0x0_32;
            if (((v11 - 512) & 0xfffff9ff) != 0 || v11 == 1536) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\exchange.c", 450, "EVP_PKEY_derive_set_peer_ex");
                sub_1411f1b40(6, 151, 0) /* likely */;
                return 0xffffffff;
            }
            v8 = ((fn_t)v10)(a1, 2, 0, a2) /* likely */;
            if ((int32_t)v8 < 1) {
                return v8;
            }
            if ((uint32_t)v8 == 2) {
                return 1;
            }
            v12 = (struct s_14120b7c0_33 *)a1->f0x88_64;
            if (v12 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\exchange.c", 463, "EVP_PKEY_derive_set_peer_ex");
                sub_1411f1b40(6, 154, 0) /* likely */;
                return 0xffffffff;
            }
            if (v12->f0x0_32 != a2->f0x0_32) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\exchange.c", 468, "EVP_PKEY_derive_set_peer_ex");
                sub_1411f1b40(6, 101, 0) /* likely */;
                return 0xffffffff;
            }
            if ((uint32_t)sub_1411fb430(a2) == 0) {
                if ((uint32_t)sub_1411fb5e0(a1->f0x88_64, a2) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\exchange.c", 481, "EVP_PKEY_derive_set_peer_ex");
                    sub_1411f1b40(6, 153, 0) /* likely */;
                    return 0xffffffff;
                }
            }
            sub_1411fa4c0(a1->f0x90_64);
            v13 = (void *)a1->f0x78_64;
            a1->f0x90_64 = (uint64_t)a2;
            v8 = VTCALL(v13, 24)(a1, 2, 1, a2) /* likely */;
            if ((int32_t)v8 <= 0) {
                a1->f0x90_64 = 0;
                return v8;
            }
            sub_1411fbb30(a2);
            return 1;
        }
    }
    sub_1411f1920();
    v1 = 444;
L_b36:
    sub_1411f1a40("crypto\\evp\\exchange.c", v1, "EVP_PKEY_derive_set_peer_ex");
    sub_1411f1b40(6, 150, 0) /* likely */;
    return 0xfffffffe;
}
