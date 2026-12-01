/* sub_1409b7610 @ 0x1409b7610
 * 402 bytes, 29 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b76ac sub_14091e650
 *   0x1409b76b8 sub_140921ea0
 *   0x1409b76f6 sub_140539cc0
 *   0x1409b7702 sub_14053d740
 *   0x1409b7747 (indirect)
 *   0x1409b778c sub_1409af720
 * structure: 18 ifs, 0 switches, 3 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f6720 g_1424f6720 read|write 8
 *   0x1424ffb10 g_1424ffb10 read|write 8
 * interface:
 *   signature: void sub_1409b7610(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b7610_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[1160];
            uint64_t f0x4f4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1272];
            uint32_t f0x4f8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7610_0) == 1276, "");

struct s_1409b7610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1409b7610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7610_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409b7610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409b7610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7610_33) == 136, "");

// 0x1409b7610 sub_1409b7610 (402 bytes)
// likely: that there is no result (heuristic)
void sub_1409b7610(struct s_1409b7610_0 *a1, uint64_t a2)
{
    bool v1;
    int32_t v2, v3, v4, v7, v13;
    uint32_t v5, v6;
    struct s_1409b7610_32 *v8;
    void *v9, *v11;
    struct s_1409b7610_33 *v10, *v12;

    v1 = (uint32_t)a2 != 0;
    if (v1) {
        v2 = a2;
    } else {
        v2 = a1->f0x68_32;
    }
    v3 = a1->f0x68_32 - a1->f0x4f8_32;
    v4 = v2 <= v3 ? v2 : v3;
    if (v4 >= 1) {
        v5 = 0;
        v6 = 0;
        while (v5 == 0) {
            v7 = a1->f0x4f8_32;
            a1->f0x4f8_32 = v7 + 1;
            v8 = *(ptr_u *)(a1->f0x60_64 + ((int64_t)v7 << 3));
            if (v8 == NULL) goto continue_b21;
            v9 = *(ptr_u *)&g_1424ffb10;
            if (v9 == NULL) {
                *(uint64_u *)&g_1424ffb10 = sub_14091e650(u"Engine");
                sub_140921ea0();
                v9 = *(ptr_u *)&g_1424ffb10;
                if (v9 == NULL) goto L_b18;
            }
            v10 = (struct s_1409b7610_33 *)v8->f0x50_64;
            while (v10 != NULL) {
                if (v10 == v9) goto L_b18;
                v10 = (struct s_1409b7610_33 *)v10->f0x80_64;
            }
            v11 = *(ptr_u *)&g_1424f6720;
            if (v11 == NULL) {
                *(uint64_u *)&g_1424f6720 = sub_140539cc0(u"Engine");
                sub_14053d740();
                v11 = *(ptr_u *)&g_1424f6720;
                if (v11 == NULL) goto L_b18;
            }
            v12 = (struct s_1409b7610_33 *)v8->f0x50_64;
            while (v12 != NULL) {
                if (v12 == v11) goto L_b18;
                v12 = (struct s_1409b7610_33 *)v12->f0x80_64;
            }
            v5 = 0;
            VCALL(v8, 144)(v8) /* likely */;
            goto continue_b21;
        L_b18:
            if ((uint32_t)a2 == 0) {
                v5 = v1;
                VCALL(v8, 144)(v8) /* likely */;
            } else {
                if (v6 != 0) {
                    a1->f0x4f8_32 = a1->f0x4f8_32 - 1;
                    break;
                }
                v5 = v1;
                VCALL(v8, 144)(v8) /* likely */;
            }
        continue_b21:
            v13 = v6 + 1;
            if (v13 >= v4) break;
            v6 = v13;
        }
    }
    if (a1->f0x4f8_32 == a1->f0x68_32) {
        sub_1409af720(a1);
        a1->f0x4f4_64 = 1;
    }
    return;
}
