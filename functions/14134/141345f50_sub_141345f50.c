/* sub_141345f50 @ 0x141345f50
 * 593 bytes, 28 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141345f5b __chkstk
 *   0x141345f73 sub_141215d50
 *   0x141345f86 sub_141215ec0
 *   0x141345f9d sub_141215d50
 *   0x141345fb0 sub_141215ec0
 *   0x141345fc7 sub_141215d50
 *   0x141345fdb sub_141216180
 *   0x141345ff2 sub_141215d50
 *   0x141346006 sub_141216180
 *   0x14134601d sub_141215d50
 *   0x141346031 sub_141216180
 *   0x141346048 sub_141215d50
 *   0x14134605c sub_141216180
 *   0x141346073 sub_141215d50
 *   0x141346087 sub_141216180
 *   0x14134609e sub_141215d50
 *   0x1413460b2 sub_141216180
 *   0x1413460c9 sub_141215d50
 *   0x1413460dd sub_141216180
 *   0x1413460f4 sub_141215d50
 *   0x141346107 sub_1412161c0
 *   0x14134611a sub_141215d50
 *   0x14134612e sub_1412161a0
 *   0x141346141 sub_141215d50
 *   0x141346155 sub_1412161a0
 *   0x141346168 sub_141215d50
 *   0x14134617b sub_1412161c0
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81f48 "reseed_requests"
 *   0x141f81f58 "reseed_time_interval"
 *   0x141f8e758 "max_request"
 *   0x141f8e788 "strength"
 *   0x141f8e794 "state"
 *   0x141fec8d0 "min_entropylen"
 *   0x141fec8e0 "max_entropylen"
 *   0x141fec8f0 "min_noncelen"
 *   0x141fec900 "max_noncelen"
 *   0x141fec910 "max_perslen"
 *   0x141fec920 "max_adinlen"
 *   0x141fec930 "reseed_counter"
 *   0x141fec940 "reseed_time"
 * interface:
 *   signature: i32@rax sub_141345f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141345f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[20];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345f50_0) == 244, "");

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412161e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141345f50 sub_141345f50 (593 bytes)
// likely: the result (heuristic)
int32_t sub_141345f50(struct s_141345f50_0 *a1, void *a2)
{
    struct s_141215ee0_0 *v1;
    struct s_141215ee0_0 *v2;
    struct s_1412162d0_0 *v3;
    struct s_1412162d0_0 *v4;
    struct s_1412162d0_0 *v5;
    struct s_1412162d0_0 *v6;
    struct s_1412162d0_0 *v7;
    struct s_1412162d0_0 *v8;
    struct s_1412162d0_0 *v9;
    struct s_1412161e0_0 *v10;
    struct s_141215fb0_0 *v11;
    struct s_141215fb0_0 *v12;
    struct s_1412161e0_0 *v13;

    __chkstk();
    v1 = (struct s_141215ee0_0 *)sub_141215d50(a2, "state");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215ec0(v1, a1->f0xf0_32) == 0) {
            return 0;
        }
    }
    v2 = (struct s_141215ee0_0 *)sub_141215d50(a2, "strength");
    if (v2 != NULL) {
        if ((uint32_t)sub_141215ec0(v2, a1->f0x80_32) == 0) {
            return 0;
        }
    }
    v3 = (struct s_1412162d0_0 *)sub_141215d50(a2, "max_request");
    if (v3 != NULL) {
        if ((uint32_t)sub_141216180(v3, a1->f0x88_64) == 0) {
            return 0;
        }
    }
    v4 = (struct s_1412162d0_0 *)sub_141215d50(a2, "min_entropylen");
    if (v4 != NULL) {
        if ((uint32_t)sub_141216180(v4, a1->f0x90_64) == 0) {
            return 0;
        }
    }
    v5 = (struct s_1412162d0_0 *)sub_141215d50(a2, "max_entropylen");
    if (v5 != NULL) {
        if ((uint32_t)sub_141216180(v5, a1->f0x98_64) == 0) {
            return 0;
        }
    }
    v6 = (struct s_1412162d0_0 *)sub_141215d50(a2, "min_noncelen");
    if (v6 != NULL) {
        if ((uint32_t)sub_141216180(v6, a1->f0xa0_64) == 0) {
            return 0;
        }
    }
    v7 = (struct s_1412162d0_0 *)sub_141215d50(a2, "max_noncelen");
    if (v7 != NULL) {
        if ((uint32_t)sub_141216180(v7, a1->f0xa8_64) == 0) {
            return 0;
        }
    }
    v8 = (struct s_1412162d0_0 *)sub_141215d50(a2, "max_perslen");
    if (v8 != NULL) {
        if ((uint32_t)sub_141216180(v8, a1->f0xb0_64) == 0) {
            return 0;
        }
    }
    v9 = (struct s_1412162d0_0 *)sub_141215d50(a2, "max_adinlen");
    if (v9 != NULL) {
        if ((uint32_t)sub_141216180(v9, a1->f0xb8_64) == 0) {
            return 0;
        }
    }
    v10 = (struct s_1412161e0_0 *)sub_141215d50(a2, "reseed_requests");
    if (v10 != NULL) {
        if ((uint32_t)sub_1412161c0(v10, a1->f0xc4_32) == 0) {
            return 0;
        }
    }
    v11 = (struct s_141215fb0_0 *)sub_141215d50(a2, "reseed_time");
    if (v11 != NULL) {
        if ((uint32_t)sub_1412161a0(v11, a1->f0xc8_64) == 0) {
            return 0;
        }
    }
    v12 = (struct s_141215fb0_0 *)sub_141215d50(a2, "reseed_time_interval");
    if (v12 != NULL) {
        if ((uint32_t)sub_1412161a0(v12, a1->f0xd0_64) == 0) {
            return 0;
        }
    }
    v13 = (struct s_1412161e0_0 *)sub_141215d50(a2, "reseed_counter");
    if (v13 != NULL) {
        if ((uint32_t)sub_1412161c0(v13, a1->f0xd8_32) == 0) {
            return 0;
        }
    }
    return 1;
}
