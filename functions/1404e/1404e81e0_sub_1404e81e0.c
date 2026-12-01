/* sub_1404e81e0 @ 0x1404e81e0
 * 305 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e8234 sub_140324c10
 *   0x1404e8257 memcpy (import)
 *   0x1404e8267 sub_1403c4d50
 *   0x1404e8296 sub_1403a4e40
 *   0x1404e82df sub_140324820
 *   0x1404e82f7 class_141bb8ae0::vf97
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bbd2c0 slot 97, class_141bc0e40 slot 97, class_141bc49b8 slot 97, class_141bcd670 slot 97, class_141bcd990 slot 97, class_141bcdcb0 slot 97, class_141bcdfd0 slot 97, class_141bce2f0 slot 97, … (9 in all)
 * vtable slots:
 *   slot 97 of 0x141bbd2c0 vtable_141bbd2c0 [code]
 *   slot 97 of 0x141bc0e40 vtable_141bc0e40 [code]
 *   slot 97 of 0x141bc49b8 vtable_141bc49b8 [code]
 *   slot 97 of 0x141bcd670 vtable_141bcd670 [code]
 *   slot 97 of 0x141bcd990 vtable_141bcd990 [code]
 *   slot 97 of 0x141bcdcb0 vtable_141bcdcb0 [code]
 *   slot 97 of 0x141bcdfd0 vtable_141bcdfd0 [code]
 *   slot 97 of 0x141bce2f0 vtable_141bce2f0 [code]
 *   slot 97 of 0x141bce610 vtable_141bce610 [code]
 * interface:
 *   signature: i32@rax sub_1404e81e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e81e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1404e81e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e81e0_0) == 200, "");

struct s_1404e81e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e81e0_32) == 60, "");

// 0x1404e81e0 sub_1404e81e0 (305 bytes)
// likely: the result (heuristic)
int32_t sub_1404e81e0(struct s_1404e81e0_0 *a1, void *a2)
{
    void *rdi; // = rdi at entry
    struct s_1404e81e0_32 *v1;
    uint8_t v2, v7;
    void *v3;
    uint32_t v4;
    int32_t v5;
    uint64_t v6, v8;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (struct s_1404e81e0_32 *)a1->f0xc0_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = (void *)local_18;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_18);
            v4 = *(uint32_u *)local_10;
            v3 = (void *)local_18;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v3 = (void *)sub_140324c10(0, 32, 8) /* likely */;
            local_18 = (uint64_t)v3;
            v5 = *(uint32_u *)local_10;
            if (v5 == 0) {
                v4 = v5;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v4 = *(uint32_u *)local_10;
                v3 = (void *)local_18;
            }
        }
        shadow_0 = 7;
        if (a2 == NULL) {
            v2 = 7;
        } else {
            v6 = sub_1403a4e40(v4 != 0 ? (uint64_t)v3 : (uint64_t)&g_141a682c0, a2);
            if (v6 == 0) {
                rdi = (void *)&g_141a682c0;
                v2 = 7;
                v3 = (void *)local_18;
            } else {
                v3 = (void *)local_18;
                rdi = *(uint32_u *)local_10 != 0 ? v3 : (void *)&g_141a682c0;
                if ((uint32_t)((v6 - (uint64_t)rdi) >> 1) != -1) {
                    v2 = 7;
                    v7 = 1;
                    goto L_b12;
                }
                v2 = 7;
            }
        }
    }
    v7 = 0;
L_b12:
    if ((v2 & 1) != 0) {
        *(uint64_u *)local_10 = 0;
        if (v3 != NULL) {
            sub_140324820(v3) /* likely */;
        }
    }
    if (v7 == 0) {
        v8 = class_141bb8ae0__vf97((struct class_141bb8ae0 *)a1, a2);
    } else {
        v8 = 1;
    }
    return v8;
}
