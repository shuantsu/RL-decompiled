/* sub_14094fae0 @ 0x14094fae0
 * 395 bytes, 23 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094fb25 sub_140396550
 *   0x14094fb4f sub_1403ab3f0
 *   0x14094fb83 sub_140396550
 *   0x14094fba4 sub_1403ab3f0
 *   0x14094fbd8 sub_140396550
 *   0x14094fbef sub_140324820
 *   0x14094fc05 sub_1403ab3f0
 *   0x14094fc41 sub_140396550
 *   0x14094fc58 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cea2a0 u"Client refusing unwanted channel of type %i"
 *   0x141cea300 u"NotifyAcceptingChannel Control %i server %s: Accepted"
 *   0x141cea370 u"NotifyAcceptingChannel File %i server %s: Accepted"
 *   0x141cea3e0 u"NotifyAcceptingChannel %i %i server %s: Refused"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_14094fae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094fae0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_14094fae0_32 * */
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[8];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fae0_1) == 124, "");

struct s_14094fae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_14094fae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fae0_32) == 200, "");

struct s_14094fae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fae0_33) == 216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094fae0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fae0_34) == 12, "");

struct s_14094fae0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fae0_35) == 12, "");

struct s_14094fae0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fae0_36) == 12, "");

// 0x14094fae0 sub_14094fae0 (395 bytes)
// likely: the result (heuristic)
int32_t sub_14094fae0(void *a1, struct s_14094fae0_1 *a2)
{
    void *v1;
    struct s_14094fae0_36 *v2;
    uint64_t v3, v4, v6, v8, v9;
    struct s_14094fae0_35 *v5;
    struct s_14094fae0_34 *v7;
    uint32_t v10;
    uint64_t local_18;
    uint64_t local_10;

    if (*(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 192) + 208) == 0) {
        if (a2->f0x6c_32 != 0 || a2->f0x78_32 != 1) {
            v1 = a1 - 96;
            if (a2->f0x78_32 != 3) {
                v2 = (struct s_14094fae0_36 *)sub_1403ab3f0(v1, &local_18, 0);
                if (v2->f0x8_32 == 0) {
                    v3 = (uint64_t)&g_141a682c0;
                } else {
                    v3 = v2->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"NotifyAcceptingChannel %i %i server %s: Refused", a2->f0x78_8, a2->f0x6c_32, v3) /* likely */;
                local_10 = 0;
                v4 = local_18;
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
                return 0;
            }
            v5 = (struct s_14094fae0_35 *)sub_1403ab3f0(v1, &local_18, 0);
            if (v5->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v5->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"NotifyAcceptingChannel File %i server %s: Accepted", a2->f0x6c_32, v6) /* likely */;
            local_10 = 0;
        } else {
            v7 = (struct s_14094fae0_34 *)sub_1403ab3f0(a1 - 96, &local_18, 0);
            if (v7->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = v7->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"NotifyAcceptingChannel Control %i server %s: Accepted", a2->f0x6c_32, v8) /* likely */;
            local_10 = 0;
        }
        v9 = local_18;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    } else {
        v10 = a2->f0x78_32;
        if (v10 != 2) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Client refusing unwanted channel of type %i", (uint8_t)v10) /* likely */;
            return 0;
        }
    }
    return 1;
}
