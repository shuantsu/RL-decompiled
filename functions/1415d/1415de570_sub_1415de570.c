/* sub_1415de570 @ 0x1415de570
 * 432 bytes, 21 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415de586 sub_141645b20
 *   0x1415de59e sub_1415b0870
 *   0x1415de5af sub_14157ac90
 *   0x1415de5bf sub_1415b17a0
 *   0x1415de5e2 sub_141543270
 *   0x1415de5ea sub_1415dc4b0
 *   0x1415de626 sub_14164f090
 *   0x1415de63e sub_1415b0870
 *   0x1415de64f sub_14157ac90
 *   0x1415de65f sub_1415b17a0
 *   0x1415de682 sub_141543270
 *   0x1415de68a sub_1415dc3d0
 *   0x1415de69e sub_141640f40
 *   0x1415de6ac sub_1415fea40
 *   0x1415de6b1 sub_141640f40
 *   0x1415de6bf sub_1415feae0
 *   0x1415de6d9 sub_141640f40
 *   0x1415de6e7 sub_1415ff770
 *   0x1415de714 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142041678 "AS3 Net Socket: Attempting to read from closed socket"
 *   0x142041700 "AS3 Net Socket: Failed to read Bytes"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415de570(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415de570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415de570_0) == 96, "");

struct s_1415fddf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415de570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415de570_32) == 36, "");

struct s_1415de570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415de570_33) == 36, "");

// 0x1415de570 sub_1415de570 (432 bytes)
// likely: that there is no result (heuristic)
void sub_1415de570(struct s_1415de570_0 *a1, uint64_t a2, struct s_1415fddf0_0 *a3, uint32_t a4, uint32_t a5)
{
    struct s_1415de570_32 *v1;
    uint32_t v2, v4, v5, v11;
    struct s_141645b20_0 *v3;
    uint64_t v6, v7, v9, v12;
    int8_t v8;
    struct s_1415de570_33 *v10;
    void *v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint8_t)sub_141645b20(a1->f0x58_64) == 0) {
        sub_1415b0870(a1, &shadow_0, "AS3 Net Socket: Attempting to read from closed socket");
        sub_14157ac90(shadow_0 + 80, a1);
        sub_1415b17a0(a1, shadow_0, 0);
        v1 = (struct s_1415de570_32 *)shadow_0;
        if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        }
        sub_1415dc4b0(a1);
        return;
    }
    v3 = (struct s_141645b20_0 *)a1->f0x58_64;
    v4 = a5;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    if ((uint8_t)sub_14164f090(v3, &local_38, v4) != 0) {
        v5 = a4 + v4;
        if (v5 >= local_30) {
            sub_141640f40(/*out rax*/ &v6);
            sub_1415fea40(a3, v6, v5);
        }
        sub_141640f40();
        sub_1415feae0(a3, __noarg, a4);
        if (local_30 != 0) {
            v7 = 0;
            do {
                v8 = *(uint8_t *)(local_38 + v7);
                sub_141640f40(/*out rax*/ &v9);
                sub_1415ff770(a3, v9, (uint8_t)v8);
                v7 = v7 + 1;
            } while (v7 < local_30);
        }
    } else {
        sub_1415b0870(a1, &shadow_0, "AS3 Net Socket: Failed to read Bytes");
        sub_14157ac90(shadow_0 + 80, a1);
        sub_1415b17a0(a1, shadow_0, 0);
        v10 = (struct s_1415de570_33 *)shadow_0;
        if (v10 != NULL && ((uint8_t)(uint64_t)v10 & 1) == 0) {
            v11 = v10->f0x20_32;
            if ((v11 & 0x3fffff) != 0) {
                v10->f0x20_32 = v11 - 1;
                sub_141543270(v10);
            }
        }
        sub_1415dc3d0(a1);
    }
    v12 = local_38;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v12) /* likely */;
    }
    return;
}
