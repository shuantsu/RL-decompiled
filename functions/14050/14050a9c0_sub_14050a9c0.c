/* sub_14050a9c0 @ 0x14050a9c0
 * 317 bytes, 16 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050aa0e (indirect)
 *   0x14050aa4f sub_14058f990
 *   0x14050aa5b sub_140593970
 *   0x14050aa91 sub_140598ce0
 *   0x14050aad3 sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * interface:
 *   signature: void sub_14050a9c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14050a9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14050a9c0_33 * */
    uint8_t _pad_0x58[428];
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050a9c0_32) == 520, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14050a9c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14050a9c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050a9c0_33) == 136, "");

// 0x14050a9c0 sub_14050a9c0 (317 bytes)
// likely: that there is no result (heuristic)
void sub_14050a9c0(void *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v7;
    uint64_t v2, v9;
    int32_t v3, v8;
    struct s_14050a9c0_32 *v4;
    void *v5;
    struct s_14050a9c0_33 *v6;
    uint64_t local_38;
    uint8_t local_30[8];

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    VCALL(a1, 99)(a1, &local_38, 2, 0, 1) /* likely */;
    if (*(int32_u *)local_30 >= 1) {
        v1 = a5;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + local_38);
            if (v4 == NULL) goto continue_b12;
            if (*(uint64_u *)&g_1424f7a50 == 0) {
                *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                sub_140593970();
            }
            v5 = *(ptr_u *)&g_1424f7a50;
            if (v5 != NULL) {
                v6 = (struct s_14050a9c0_33 *)v4->f0x50_64;
                if (v6 == NULL) goto continue_b12;
                while (v6 != v5) {
                    v6 = (struct s_14050a9c0_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b12;
                }
            }
            sub_140598ce0(v4, a4, v1);
            if (a2 != 0) {
                v7 = v4->f0x204_32;
                v4->f0x204_32 = (((a3 << 4) ^ v7) & 0x10) ^ v7;
            }
        continue_b12:
            v8 = v3 + 1;
            v2 = v2 + 8;
            v3 = v8;
        } while (v3 < *(int32_u *)local_30);
    }
    *(uint64_u *)local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
