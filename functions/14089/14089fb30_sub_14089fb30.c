/* sub_14089fb30 @ 0x14089fb30
 * 403 bytes, 22 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089fb6f sub_140616170
 *   0x14089fb7b sub_14061c130
 *   0x14089fbdc sub_140407ca0
 *   0x14089fbe8 sub_140408510
 *   0x14089fc99 sub_1403a9c70
 *   0x14089fcac (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f3348 g_1424f3348 read|write 8
 *   0x1424fb330 g_1424fb330 read|write 8
 *   0x1424fb9e0 g_1424fb9e0 read 8
 *   0x1424fc980 g_1424fc980 read 8
 * interface:
 *   signature: void sub_14089fb30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14089fb30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fb30_3) == 12, "");

struct s_14089fb30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089fb30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fb30_1) == 88, "");

struct class_141c1fbb0; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14089fb30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089fb30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fb30_32) == 136, "");

struct s_14089fb30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089fb30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089fb30_33) == 136, "");

// 0x14089fb30 sub_14089fb30 (403 bytes)
// likely: that there is no result (heuristic)
void sub_14089fb30(struct class_141c1fbb0 *a1, struct s_14089fb30_1 *a2, void *a3, struct s_14089fb30_3 *a4, uint32_t a5, uint32_t a6)
{
    bool v1;
    void *v2, *v3, *v6, *v12;
    struct s_14089fb30_1 *v4;
    struct s_14089fb30_32 *v5;
    struct s_14089fb30_33 *v7;
    uint64_t v8, v9, v13;
    uint32_t v10, v11;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    v1 = a2 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)&g_1424fb330;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424fb330 = sub_140616170(u"Engine");
            sub_14061c130();
            v2 = *(ptr_u *)&g_1424fb330;
            if (v2 == NULL) {
                v3 = (void *)a2 + 80;
                v4 = a2;
                goto L_b8;
            }
        }
        v5 = (struct s_14089fb30_32 *)a2->f0x50_64;
        while (v5 != NULL) {
            if (v5 == v2) {
                v3 = (void *)a2 + 80;
                v4 = a2;
                goto L_b8;
            }
            v5 = (struct s_14089fb30_32 *)v5->f0x80_64;
        }
    }
    if (v1) {
        v4 = NULL;
        a2 = NULL;
        goto L_b14;
    }
    v3 = (void *)a2 + 80;
    v4 = NULL;
L_b8:
    v6 = *(ptr_u *)&g_1424f3348;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424f3348 = sub_140407ca0(u"Engine");
        sub_140408510();
        v6 = *(ptr_u *)&g_1424f3348;
        if (v6 == NULL) goto L_b14;
    }
    v7 = *(ptr_u *)v3;
    if (v7 == NULL) {
        a2 = NULL;
    } else {
        while (v7 != v6) {
            v7 = (struct s_14089fb30_33 *)v7->f0x80_64;
            if (v7 == NULL) {
                a2 = NULL;
                break;
            }
        }
    }
L_b14:
    if (v4 == NULL) {
        if (a2 == NULL) {
            return;
        }
        v8 = *(uint64_u *)&g_1424fc980;
        local_58 = (uint64_t)a2;
    } else {
        v8 = *(uint64_u *)&g_1424fb9e0;
        local_58 = (uint64_t)v4;
    }
    v9 = a4->f0x0_64;
    local_40 = a4->f0x8_32;
    v10 = a5;
    local_50 = (uint64_t)a3;
    local_48 = v9;
    v11 = a6;
    local_3c = v10 != 0;
    v12 = (void *)(uint64_t)a1->vt;
    local_38 = v11 != 0;
    v13 = *(uint64_u *)(v12 + 536);
    ((fn_t)v13)(a1, sub_1403a9c70(a1, v8, 0), &local_58, 0) /* likely */;
    return;
}
