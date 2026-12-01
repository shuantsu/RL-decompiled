/* sub_141308f70 @ 0x141308f70
 * source (likely, from 3 reporter calls): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c:203-232
 * contains code of (likely; no name: none is this function's alone): blake2_mac_set_ctx_params (d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c:203-232, in 4 functions)
 * 449 bytes, 19 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141308f80 __chkstk
 *   0x141308fa1 sub_141215d50
 *   0x141308fb3 sub_141215960
 *   0x141308fd8 sub_1412e8240
 *   0x141308fdf sub_1411f1920
 *   0x141308ff7 sub_1411f1a40
 *   0x141309006 sub_1411f1b40
 *   0x14130902e sub_141215d50
 *   0x141309043 sub_1413093e0
 *   0x141309056 sub_141215d50
 *   0x14130906a sub_1411f1920
 *   0x141309082 sub_1411f1a40
 *   0x141309091 sub_1411f1b40
 *   0x1413090af sub_1412e8260
 *   0x1413090be sub_141215d50
 *   0x1413090d2 sub_1411f1920
 *   0x1413090ea sub_1411f1a40
 *   0x1413090f9 sub_1411f1b40
 *   0x141309117 sub_1412e82b0
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f5aa08 "salt"
 *   0x141f812d0 "size"
 *   0x141fe8ee8 "custom"
 *   0x141fe8ef0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 *   0x141fe8f80 "blake2_mac_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_141308f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141308f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308f70_32) == 32, "");

struct s_141308f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308f70_33) == 32, "");

struct s_141308f70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308f70_34) == 32, "");

// 0x141308f70 sub_141308f70 (449 bytes)
// likely: the result (heuristic)
int32_t sub_141308f70(void *a1, void *a2)
{
    struct s_141215ab0_0 *v1;
    uint64_t v2, v6, v8;
    void *v3;
    struct s_141308f70_32 *v4;
    struct s_141308f70_33 *v5;
    struct s_141308f70_34 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141215ab0_0 *)sub_141215d50(a2, "size");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215960(v1, &shadow_0) != 0) {
            v2 = shadow_0;
            if (v2 - 1 <= 63) {
                v3 = a1 + 240;
                sub_1412e8240(v3, (uint8_t)v2);
                goto L_b8;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\macs\\blake2_mac_impl.c", 203, "blake2_mac_set_ctx_params");
        sub_1411f1b40(57, 113, 0) /* likely */;
        return 0;
    }
    v3 = a1 + 240;
L_b8:
    v4 = (struct s_141308f70_32 *)sub_141215d50(a2, "key");
    if (v4 != NULL) {
        if ((uint32_t)sub_1413093e0(a1, v4->f0x10_64, v4->f0x18_64) == 0) {
            return 0;
        }
    }
    v5 = (struct s_141308f70_33 *)sub_141215d50(a2, "custom");
    if (v5 != NULL) {
        v6 = v5->f0x18_64;
        if (v6 >= 17) {
            sub_1411f1920();
            sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\macs\\blake2_mac_impl.c", 220, "blake2_mac_set_ctx_params");
            sub_1411f1b40(57, 111, 0) /* likely */;
            return 0;
        }
        sub_1412e8260(v3, v5->f0x10_64, v6) /* likely */;
    }
    v7 = (struct s_141308f70_34 *)sub_141215d50(a2, "salt");
    if (v7 != NULL) {
        v8 = v7->f0x18_64;
        if (v8 >= 17) {
            sub_1411f1920();
            sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\macs\\blake2_mac_impl.c", 232, "blake2_mac_set_ctx_params");
            sub_1411f1b40(57, 112, 0) /* likely */;
            return 0;
        }
        sub_1412e82b0(v3, v7->f0x10_64, v8) /* likely */;
    }
    return 1;
}
