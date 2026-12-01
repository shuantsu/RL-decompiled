/* sub_141399930 @ 0x141399930
 * 375 bytes, 25 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141399958 sub_14137f310
 *   0x141399977 sub_14140dd10
 *   0x141399982 sub_14140ea30
 *   0x1413999b9 sub_14139d100
 *   0x1413999d1 (indirect)
 *   0x141399a0b sub_1413bd760
 *   0x141399a39 sub_1413bd760
 *   0x141399a65 sub_1413b4ee0
 *   0x141399a6e sub_14140f270
 *   0x141399a7c sub_1413b4ee0
 *   0x141399a87 sub_14139cd90
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200dd40 "GFx_PlaceObject2Loader - AS2 support is not installed. Tag i..."
 * globals:
 *   0x14200d6d8 g_14200d6d8 addr
 *   0x14200d738 g_14200d738 addr
 * interface:
 *   signature: void sub_141399930(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141399930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141399930_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_141399930_32 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_1413b4ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399930_0) == 1056, "");

struct s_1413b4ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141399930_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint8_t _pad_0x20[52];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[123];
            uint8_t f0xd0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399930_32) == 209, "");

struct s_141399930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399930_33) == 88, "");

// 0x141399930 sub_141399930 (375 bytes)
// likely: that there is no result (heuristic)
void sub_141399930(struct s_141399930_0 *a1)
{
    struct s_1413b4ee0_0 *v1;
    int64_t v2;
    bool v3;
    struct s_141399930_32 *v4, *v7;
    void *v5;
    uint64_t v6, v8, v9, v10;

    sub_14137f310();
    v1 = (struct s_1413b4ee0_0 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = sub_14140dd10(v1);
    v3 = (uint8_t)sub_14140ea30(v1) == 0;
    if (!v3) {
        v4 = (struct s_141399930_32 *)a1->f0x38_64;
        v2 = v2 + 8;
        if ((v4->f0xd0_8 & 8) == 0) {
            v5 = *(ptr_u *)(a1->f0x18_64 + 80);
            if (v5 != NULL) {
                v6 = VCALL(v5, 7)(v5, a1, v2, v4->f0x54_8) /* likely */;
                goto L_b19;
            }
            sub_14139d100((void *)a1 + 32, "GFx_PlaceObject2Loader - AS2 support is not installed. Tag is skipped.", v4) /* likely */;
            return;
        }
    }
    v7 = (struct s_141399930_32 *)a1->f0x38_64;
    v8 = v7->f0x18_64;
    v9 = (uint64_t)(v2 + 22) & 0xfffffffffffffff8;
    if (v7->f0x54_32 < 6) {
        if (v9 > v8) {
            v6 = sub_1413bd760((void *)v7 + 16, v9);
        } else {
            v6 = v7->f0x10_64;
            v7->f0x18_64 = v8 - v9;
            v7->f0x10_64 = v6 + v9;
        }
        if (v6 == 0) {
            return;
        }
        v10 = (uint64_t)&g_14200d738;
    } else {
        if (v9 > v8) {
            v6 = sub_1413bd760((void *)v7 + 16, v9);
        } else {
            v6 = v7->f0x10_64;
            v7->f0x18_64 = v8 - v9;
            v7->f0x10_64 = v6 + v9;
        }
        if (v6 == 0) {
            return;
        }
        v10 = (uint64_t)&g_14200d6d8;
    }
    *(uint64_u *)v6 = v10;
L_b19:
    if (v6 == 0) {
        return;
    }
    if (v3) {
        sub_1413b4ee0(v1, v6 + 8, (uint32_t)v2);
    } else {
        sub_1413b4ee0(v1, v6 + 16, (uint32_t)(v2 - 8));
        sub_14140f270(v6 + 8);
    }
    sub_14139cd90(a1, v6);
    return;
}
