/* create_ticket_prequel @ 0x1411b62e0
 * name: create_ticket_prequel (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\statem_srvr.c:3642-3656
 * name from strings (likely, unique): "create_ticket_prequel" in ssl\statem\statem_srvr.c:3642-3656
 * 423 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b62f5 __chkstk
 *   0x1411b6360 sub_1412058f0
 *   0x1411b6369 sub_1411f1920
 *   0x1411b6381 sub_1411f1a40
 *   0x1411b6396 sub_1411a0480
 *   0x1411b63ce sub_1412058f0
 *   0x1411b63e7 sub_141205cf0
 *   0x1411b63f0 sub_1411f1920
 *   0x1411b6408 sub_1411f1a40
 *   0x1411b641d sub_1411a0480
 *   0x1411b642e sub_141205b70
 *   0x1411b6437 sub_1411f1920
 *   0x1411b644f sub_1411f1a40
 *   0x1411b6464 sub_1411a0480
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5aff8 "create_ticket_prequel"
 * interface:
 *   signature: i32@rax create_ticket_prequel(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b62e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b62e0_33 * */
    uint8_t _pad_0x10[1216];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411b62e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b62e0_0) == 2328, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b62e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[720];
            uint32_t f0x2d0_32;
            uint8_t _pad_0x2d4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[720];
            uint64_t f0x2d0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b62e0_32) == 728, "");

struct s_1411b62e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b62e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b62e0_33) == 200, "");

struct s_1411b62e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b62e0_34) == 97, "");

// 0x1411b62e0 create_ticket_prequel (423 bytes)
// likely: the result (heuristic)
int32_t create_ticket_prequel(struct s_1411b62e0_0 *a1, struct s_1412058f0_0 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1411b62e0_33 *v1, *v6;
    uint64_t v2, v4;
    uint32_t v3, v8;
    int32_t v5, v7;

    __chkstk();
    v1 = (struct s_1411b62e0_33 *)a1->f0x8_64;
    v2 = a1->f0x910_64 + 720;
    v3 = *(uint32_u *)v2;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) != 0) {
        v4 = a1->f0x4d0_32 != 0 ? 0 : v3;
    } else {
        v5 = v1->f0x0_32;
        if (v5 < 772) {
            v4 = a1->f0x4d0_32 != 0 ? 0 : v3;
        } else if (v5 == 65536) {
            v4 = a1->f0x4d0_32 != 0 ? 0 : v3;
        } else if (*(int64_u *)v2 < 604801) {
            v4 = v3;
        } else {
            v4 = 0x93a80;
        }
    }
    if ((uint32_t)sub_1412058f0(a2, v4, 4) != 0) {
        v6 = (struct s_1411b62e0_33 *)a1->f0x8_64;
        if ((*(uint8_t *)(v6->f0xc0_64 + 96) & 8) == 0) {
            v7 = v6->f0x0_32;
            if (v7 >= 772 && v7 != 65536) {
                if ((uint32_t)sub_1412058f0(a2, a3, 4) != 0) {
                    if ((uint32_t)sub_141205cf0(a2, a4, 8, 1) != 0) goto L_b14;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3649, "create_ticket_prequel");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
        }
    L_b14:
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            v8 = 1;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3656, "create_ticket_prequel");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            v8 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3642, "create_ticket_prequel");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        v8 = 0;
    }
    return v8;
}
