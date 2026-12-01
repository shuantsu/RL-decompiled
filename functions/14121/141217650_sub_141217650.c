/* sub_141217650 @ 0x141217650
 * source (likely, from 5 reporter calls): crypto\evp\mac_lib.c:138-164
 * contains code of (likely; no name: none is this function's alone): evp_mac_final (crypto\evp\mac_lib.c:138-164, in 2 functions)
 * 521 bytes, 19 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141217664 __chkstk
 *   0x141217691 sub_1411f1920
 *   0x1412176a9 sub_1411f1a40
 *   0x1412176bf sub_141217860
 *   0x1412176ce sub_1411f1920
 *   0x1412176e6 sub_1411f1a40
 *   0x14121770c sub_1411f1920
 *   0x141217724 sub_1411f1a40
 *   0x141217755 sub_141215320
 *   0x14121777b sub_141215300
 *   0x1412177ba (indirect)
 *   0x1412177c1 sub_1411f1920
 *   0x1412177d9 sub_1411f1a40
 *   0x1412177ff (indirect)
 *   0x141217814 sub_1411f1920
 *   0x14121782c sub_1411f1a40
 *   0x14121783d sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f812d0 "size"
 *   0x141f812d8 "xof"
 *   0x141f84658 "crypto\\evp\\mac_lib.c"
 *   0x141f846a0 "evp_mac_final"
 * interface:
 *   signature: i64@rax sub_141217650(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141217650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141217650_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217650_0) == 16, "");

struct s_141217650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217650_32) == 144, "");

struct s_141217650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217650_33) == 40, "");

struct s_141217650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217650_34) == 40, "");

// 0x141217650 sub_141217650 (521 bytes)
// likely: the result (heuristic)
uint64_t sub_141217650(struct s_141217650_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_141217650_32 *v1, *v6;
    uint64_t v2, v3, v7, v8;
    struct s_141217650_33 *v4;
    struct s_141217650_34 *v5;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141217650_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            if (v1->f0x58_64 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\mac_lib.c", 142, "evp_mac_final");
                v2 = 188;
                sub_1411f1b40(6, v2, 0) /* likely */;
                return 0;
            }
            v3 = sub_141217860(a1, "size");
            if (a3 == 0) {
                if (a4 != NULL) {
                    *(uint64_u *)a4 = v3;
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\mac_lib.c", 149, "evp_mac_final");
                v2 = 0xc0102;
                sub_1411f1b40(6, v2, 0) /* likely */;
                return 0;
            }
            if (a5 < v3) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\mac_lib.c", 156, "evp_mac_final");
                v2 = 155;
                sub_1411f1b40(6, v2, 0) /* likely */;
                return 0;
            }
            if (shadow_1 != 0) {
                v4 = (struct s_141217650_33 *)sub_141215320(local_88, "xof", &shadow_1);
                local_58 = *(uint128_u *)v4;
                local_48 = *(uint128_u *)((void *)v4 + 16);
                local_38 = v4->f0x20_64;
                v5 = (struct s_141217650_34 *)sub_141215300(local_88);
                local_30 = *(uint128_u *)v5;
                local_20 = *(uint128_u *)((void *)v5 + 16);
                v6 = (struct s_141217650_32 *)a1->f0x0_64;
                local_10 = v5->f0x20_64;
                v7 = v6->f0x88_64;
                if (v7 != 0) {
                    if ((int32_t)((fn_t)v7)(a1->f0x8_64, &local_58) /* likely */ <= 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\mac_lib.c", 164, "evp_mac_final");
                        v2 = 227;
                        sub_1411f1b40(6, v2, 0) /* likely */;
                        return 0;
                    }
                }
            }
            v8 = ((fn_t)*(uint64_u *)(a1->f0x0_64 + 88))(a1->f0x8_64, a3, &shadow_0, a5) /* likely */;
            if (a4 == NULL) {
                return v8;
            }
            *(uint64_u *)a4 = shadow_0;
            return v8;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\mac_lib.c", 138, "evp_mac_final");
    v2 = 218;
    sub_1411f1b40(6, v2, 0) /* likely */;
    return 0;
}
