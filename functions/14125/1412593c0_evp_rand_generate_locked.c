/* evp_rand_generate_locked @ 0x1412593c0
 * name: evp_rand_generate_locked (string, likely)
 * source (likely, from 2 reporter calls): crypto\evp\evp_rand.c:553-560
 * name from strings (likely, unique): "evp_rand_generate_locked" in crypto\evp\evp_rand.c:553-560
 * 515 bytes, 11 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412593ce __chkstk
 *   0x14125944b sub_141215420
 *   0x14125947e (indirect)
 *   0x141259508 (indirect)
 *   0x141259524 sub_1411f1920
 *   0x14125953c sub_1411f1a40
 *   0x14125954d sub_1411f1b40
 *   0x141259583 sub_1411f1920
 *   0x14125959b sub_1411f1a40
 *   0x1412595ac sub_1411f1b40
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e6f8 "crypto\\evp\\evp_rand.c"
 *   0x141f8e758 "max_request"
 *   0x141f8e768 "evp_rand_generate_locked"
 * interface:
 *   signature: i32@rax evp_rand_generate_locked(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141258cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412593c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412593c0_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412593c0_0) == 16, "");

struct s_1412593c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412593c0_32) == 40, "");

struct s_1412593c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[72];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412593c0_33) == 176, "");

// 0x1412593c0 evp_rand_generate_locked (515 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t evp_rand_generate_locked(struct s_1412593c0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1412593c0_32 *v1;
    uint64_t v2, v4, v5, v6, v8;
    struct s_1412593c0_33 *v3;
    uint32_t v7;
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    v1 = (struct s_1412593c0_32 *)sub_141215420(local_a8, "max_request", &shadow_0);
    v2 = a1->f0x8_64;
    *(uint128_u *)local_78 = *(uint128_u *)v1;
    *(uint128_u *)local_68 = *(uint128_u *)((void *)v1 + 16);
    v3 = (struct s_1412593c0_33 *)a1->f0x0_64;
    local_58 = v1->f0x20_64;
    if ((uint32_t)((fn_t)v3->f0xa8_64)(v2, local_78, &shadow_0) /* likely */ != 0) {
        v4 = shadow_0;
        if (v4 != 0) {
            if (a3 == 0) {
                return 1;
            }
            v5 = a7;
            v6 = a6;
            v7 = a5;
            for (;;) {
                v8 = a3 > v4 ? v4 : a3;
                if ((uint32_t)((fn_t)*(uint64_u *)(a1->f0x0_64 + 88))(a1->f0x8_64, a2, v8, a4, v7, v6, v5) /* likely */ == 0) break;
                if (a3 == v8) {
                    return 1;
                }
                a3 = a3 - v8;
                v4 = shadow_0;
                v7 = 0;
                a2 = a2 + v8;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_rand.c", 560, "evp_rand_generate_locked");
            sub_1411f1b40(6, 214, 0) /* likely */;
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_rand.c", 553, "evp_rand_generate_locked");
    sub_1411f1b40(6, 215, 0) /* likely */;
    return 0;
}
