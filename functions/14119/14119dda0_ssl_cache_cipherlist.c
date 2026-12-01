/* ssl_cache_cipherlist @ 0x14119dda0
 * name: ssl_cache_cipherlist (string, likely)
 * source (likely, from 10 reporter calls): ssl\ssl_lib.c:5574-5626, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:421-430
 * name from strings (likely, unique): "ssl_cache_cipherlist" in ssl\ssl_lib.c:5574-5626
 * 712 bytes, 21 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119ddb0 __chkstk
 *   0x14119ddca sub_1411f1920
 *   0x14119dde2 sub_1411f1a40
 *   0x14119ddf7 sub_1411a0480
 *   0x14119de32 sub_1411f1920
 *   0x14119de4a sub_1411f1a40
 *   0x14119de5d sub_1411a0480
 *   0x14119de7d sub_1411e1720
 *   0x14119deba sub_1411e16d0
 *   0x14119dece sub_1411f1920
 *   0x14119dee6 sub_1411f1a40
 *   0x14119defb sub_1411a0480
 *   0x14119df73 sub_1411f1920
 *   0x14119df8b sub_1411f1a40
 *   0x14119dfa0 sub_1411a0480
 *   0x14119dfb9 sub_1411e1720
 *   0x14119dfdf sub_1411e1720
 *   0x14119e012 sub_1411edb30
 *   0x14119e02f sub_1411f1920
 *   0x14119e047 sub_1411f1a40
 *   0x14119e05c sub_1411a0480
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55da8 "ssl_cache_cipherlist"
 * interface:
 *   signature: i32@rax ssl_cache_cipherlist(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119dda0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119dda0_1) == 16, "");

struct s_14119dda0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64; /* pointer */
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119dda0_0) == 864, "");

struct s_14119dda0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119dda0_32) == 3, "");

// 0x14119dda0 ssl_cache_cipherlist (712 bytes)
// likely: the result (heuristic)
int32_t ssl_cache_cipherlist(struct s_14119dda0_0 *a1, struct s_14119dda0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v7, v9, v10;
    uint128_t v3;
    void *v5;
    struct s_14119dda0_32 *v6;
    uint8_t v8;
    uint32_t v11;
    uint128_t local_18;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 5574, "ssl_cache_cipherlist");
        sub_1411a0480(a1, 47, 183, 0);
        return 0;
    }
    v2 = (uint64_t)(a3 != 0) + 2;
    if (v1 % v2 == 0) {
        sub_1411e1720();
        a1->f0x350_64 = 0;
        a1->f0x358_64 = 0;
        if (a3 != 0) {
            v3 = *(uint128_u *)a2;
            v4 = a2->f0x8_64 / v2;
            local_18 = v3;
            v5 = (void *)sub_1411e16d0(v4 << 1);
            a1->f0x350_64 = (uint64_t)v5;
            if (v5 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_lib.c", 5603, "ssl_cache_cipherlist");
                sub_1411a0480(a1, 80, 0xc0100, 0);
                return 0;
            }
            a1->f0x358_64 = 0;
            if ((uint64_t)(v3 >> 64) == 0) {
                return 1;
            }
            v6 = (struct s_14119dda0_32 *)(uint64_t)v3;
            v7 = (uint64_t)(v3 >> 64);
            for (;;) {
                v8 = v6->f0x0_8;
                if (v7 - 1 < 2) break;
                if (v8 != 0) {
                    v6 = (void *)v6 + 3;
                } else {
                    *(uint16_u *)v5 = v6->f0x1_16;
                    a1->f0x358_64 = a1->f0x358_64 + 2;
                    v6 = (void *)v6 + 3;
                }
                if (v7 == 3) {
                    return 1;
                }
                v7 = v7 - 3;
                v5 = v5 + 2;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_lib.c", 5615, "ssl_cache_cipherlist");
            sub_1411a0480(a1, 50, 240, 0);
            sub_1411e1720();
            a1->f0x350_64 = 0;
            a1->f0x358_64 = 0;
            return 0;
        }
        sub_1411e1720();
        a1->f0x350_64 = 0;
        a1->f0x358_64 = 0;
        v9 = a2->f0x8_64;
        if (v9 != 0) {
            v10 = sub_1411edb30(a2->f0x0_64, v9, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 430) /* likely */;
            a1->f0x350_64 = v10;
            if (v10 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_lib.c", 5626, "ssl_cache_cipherlist");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
            a1->f0x358_64 = v9;
        }
        v11 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 5579, "ssl_cache_cipherlist");
        sub_1411a0480(a1, 50, 151, 0);
        v11 = 0;
    }
    return v11;
}
