/* sub_1416ff410 @ 0x1416ff410
 * 315 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ff45e sub_1416ec2a0
 *   0x1416ff476 sub_1417019d0
 *   0x1416ff49b sub_1416e9160
 *   0x1416ff4a7 sub_1417045c0
 *   0x1416ff4b3 sub_1417045c0
 *   0x1416ff4e3 sub_141704a90
 *   0x1416ff503 sub_1416e9160
 *   0x1416ff50f sub_1417045c0
 *   0x1416ff51b sub_1417045c0
 *   0x1416ff53c sub_1416e9160
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206248c "NTLM"
 *   0x142064ad0 "NTLM auth restarted\n"
 *   0x142064ae8 "NTLM handshake rejected\n"
 *   0x142064b08 "NTLM handshake failure (internal error)\n"
 * interface:
 *   signature: i32@rax sub_1416ff410(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416ff410_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ff410_2) == 5, "");

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ff410 sub_1416ff410 (315 bytes)
// likely: the result (heuristic)
int32_t sub_1416ff410(void *a1, uint8_t a2, struct s_1416ff410_2 *a3)
{
    bool v1;
    uint64_t v2, v6;
    uint8_t v3, v4, v7;
    void *v5;
    int32_t v8;

    v1 = a2 != 0;
    v2 = (v1 ? (uint32_t)1372 : 1368) + (uint64_t)a1;
    if ((uint32_t)sub_1416ec1d0("NTLM", a3, 4) == 0) {
        return 0;
    }
    v3 = a3->f0x4_8;
    v4 = v3;
    v5 = (void *)a3 + 4;
    while (v4 != 0) {
        if ((uint32_t)sub_1417019d0(v4) != 0) goto continue_1416ff47f;
        if (*(uint8_t *)v5 == 0) break;
        v6 = sub_141704a90(*(uint64_u *)a1, v5, a1 + (v1 ? (uint32_t)1496 : 1376));
        if ((uint32_t)v6 != 0) {
            return v6;
        }
        *(uint32_u *)v2 = 2;
        return 0;
    continue_1416ff47f:
        v5 = v5 + 1;
        v7 = *(uint8_t *)v5;
        v4 = v7;
    }
    v8 = *(uint32_u *)v2;
    if (v8 != 4) {
        if (v8 == 3) {
            sub_1416e9160(*(uint64_u *)a1, "NTLM handshake rejected\n") /* likely */;
            sub_1417045c0(a1 + 1376);
            sub_1417045c0(a1 + 1496);
            *(uint32_u *)v2 = 0;
            return 9;
        }
        if (v8 >= 1) {
            sub_1416e9160(*(uint64_u *)a1, "NTLM handshake failure (internal error)\n") /* likely */;
            return 9;
        }
    } else {
        sub_1416e9160(*(uint64_u *)a1, "NTLM auth restarted\n") /* likely */;
        sub_1417045c0(a1 + 1376);
        sub_1417045c0(a1 + 1496);
    }
    *(uint32_u *)v2 = 1;
    return 0;
}
