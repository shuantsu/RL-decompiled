/* sub_141309140 @ 0x141309140
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c:117-232
 * contains code of (likely; no name: none is this function's alone): blake2_mac_init (d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c:117, in 2 functions), blake2_mac_set_ctx_params (d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c:203-232, in 4 functions)
 * 513 bytes, 26 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141309153 __chkstk
 *   0x141309167 sub_14028edf0
 *   0x141309183 sub_141215d50
 *   0x141309195 sub_141215960
 *   0x1413091ba sub_1412e8240
 *   0x1413091c1 sub_1411f1920
 *   0x1413091d9 sub_1411f1a40
 *   0x1413091ea sub_1411f1b40
 *   0x141309215 sub_141215d50
 *   0x14130922a sub_1413093e0
 *   0x14130923d sub_141215d50
 *   0x141309251 sub_1411f1920
 *   0x141309269 sub_1411f1a40
 *   0x141309281 sub_1412e8260
 *   0x141309290 sub_141215d50
 *   0x1413092a4 sub_1411f1920
 *   0x1413092bc sub_1411f1a40
 *   0x1413092d4 sub_1412e82b0
 *   0x1413092e7 sub_1413093e0
 *   0x141309305 sub_1412e80d0
 *   0x141309318 sub_1411f1920
 *   0x141309330 sub_1411f1a40
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f5aa08 "salt"
 *   0x141f812d0 "size"
 *   0x141fe8ee8 "custom"
 *   0x141fe8ef0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 *   0x141fe8f70 "blake2_mac_init"
 *   0x141fe8f80 "blake2_mac_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_141309140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141309140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141309140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[241];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309140_0) == 242, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141309140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309140_32) == 32, "");

struct s_141309140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309140_33) == 32, "");

struct s_141309140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309140_34) == 32, "");

// 0x141309140 sub_141309140 (513 bytes)
// likely: the result (heuristic)
int32_t sub_141309140(struct s_141309140_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_141215ab0_0 *v1;
    uint64_t v2, v4, v7, v9, v10;
    void *v3;
    struct s_141309140_32 *v5;
    struct s_141309140_33 *v6;
    struct s_141309140_34 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a4 != NULL) {
        v1 = (struct s_141215ab0_0 *)sub_141215d50(a4, "size");
        if (v1 != NULL) {
            if ((uint32_t)sub_141215960(v1, &shadow_0) != 0) {
                v2 = shadow_0;
                if (v2 - 1 <= 63) {
                    v3 = (void *)a1 + 240;
                    sub_1412e8240(v3, (uint8_t)v2);
                    goto L_b11;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\macs\\blake2_mac_impl.c", 203, "blake2_mac_set_ctx_params");
            v4 = 113;
            sub_1411f1b40(57, v4, 0) /* likely */;
            return 0;
        }
        v3 = (void *)a1 + 240;
    L_b11:
        v5 = (struct s_141309140_32 *)sub_141215d50(a4, "key");
        if (v5 != NULL) {
            if ((uint32_t)sub_1413093e0(a1, v5->f0x10_64, v5->f0x18_64) == 0) {
                return 0;
            }
        }
        v6 = (struct s_141309140_33 *)sub_141215d50(a4, "custom");
        if (v6 != NULL) {
            v7 = v6->f0x18_64;
            if (v7 >= 17) {
                sub_1411f1920();
                sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\macs\\blake2_mac_impl.c", 220, "blake2_mac_set_ctx_params");
                v4 = 111;
                sub_1411f1b40(57, v4, 0) /* likely */;
                return 0;
            }
            sub_1412e8260(v3, v6->f0x10_64, v7) /* likely */;
        }
        v8 = (struct s_141309140_34 *)sub_141215d50(a4, "salt");
        if (v8 != NULL) {
            v9 = v8->f0x18_64;
            if (v9 >= 17) {
                sub_1411f1920();
                sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\macs\\blake2_mac_impl.c", 232, "blake2_mac_set_ctx_params");
                v4 = 112;
                sub_1411f1b40(57, v4, 0) /* likely */;
                return 0;
            }
            sub_1412e82b0(v3, v8->f0x10_64, v9) /* likely */;
        }
    }
    if (a2 == 0) {
        if (a1->f0xf1_8 == 0) {
            sub_1411f1920();
            sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\macs\\blake2_mac_impl.c", 117, "blake2_mac_init");
            v4 = 114;
            sub_1411f1b40(57, v4, 0) /* likely */;
            return 0;
        }
    } else if ((uint32_t)sub_1413093e0(a1, a2, a3) == 0) {
        return 0;
    }
    v10 = sub_1412e80d0(a1, (void *)a1 + 240, (void *)a1 + 304) /* likely */;
    return v10;
}
