/* sub_14177ae50 @ 0x14177ae50
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\IceAdjacencies.cpp:785
 * 473 bytes, 22 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbcd0
 * calls:
 *   0x14177ae8c sub_14177c0b0
 *   0x14177ae92 sub_141747170
 *   0x14177aead (indirect)
 *   0x14177aef0 sub_14177c150
 *   0x14177af20 sub_14177c150
 *   0x14177af25 sub_141747170
 *   0x14177af33 (indirect)
 *   0x14177afa1 sub_14177b030
 *   0x14177afcf sub_1417471b0
 *   0x14177aff3 sub_14177b030
 *   0x14177b000 sub_14177c0e0
 *   0x14177b010 __security_check_cookie
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142073d20 "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp"
 *   0x142073e60 "Adjacencies::CreateDatabase: can't work on non-manifold mesh..."
 * interface:
 *   signature: i8@rax sub_14177ae50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177ae50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177ae50_32) == 4, "");

// 0x14177ae50 sub_14177ae50 (473 bytes)
// likely: the result (heuristic)
int8_t sub_14177ae50(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v8, v11, v15, v16, v18;
    void *v2, *v6, *v9, *v12, *v13, *v14, *v19, *v20;
    struct s_14177ae50_32 *v3, *v7, *v10;
    uint8_t v4;
    bool v5;
    uint32_t v17, v21, v22, v23;
    uint8_t local_c8[48];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_68;
    uint32_t local_64;

    local_98 = 0xfffffffffffffffe;
    v1 = a2;
    sub_14177c0b0(local_90);
    v2 = (void *)sub_141747170();
    v3 = (struct s_14177ae50_32 *)VCALL(v2, 0)(v2, v1 << 2, 1) /* likely */;
    if (v3 == NULL) {
        v4 = 0;
        sub_14177c0e0(local_90);
        return v4;
    }
    v5 = a2 == 0;
    if (!v5) {
        v6 = a3;
        v7 = v3;
        v8 = v1;
        do {
            v7->f0x0_32 = *(uint32_u *)v6;
            v6 = v6 + 12;
            v7 = (void *)v7 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    sub_14177c150(local_90, v3, a2, 0);
    if (!v5) {
        v9 = a3 + 4;
        v10 = v3;
        v11 = v1;
        do {
            v10->f0x0_32 = *(uint32_u *)v9;
            v9 = v9 + 12;
            v10 = (void *)v10 + 4;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    sub_14177c150(local_90, v3, a2, 0);
    v12 = (void *)sub_141747170();
    VCALL(v12, 3)(v12, v3) /* likely */;
    v13 = (void *)local_88;
    v14 = a3 + (uint64_t)*(uint32_u *)v13 * 12;
    v15 = *(uint32_u *)v14;
    v16 = *(uint32_u *)(v14 + 4);
    v17 = 0;
    for (;;) {
        if ((uint32_t)v1 == 0) {
            if (v17 != 2) {
                v4 = 1;
                sub_14177c0e0(local_90);
                return v4;
            }
            v18 = sub_14177b030(local_68, local_64, v15, v16, a1, a4);
            break;
        }
        v1 = (uint32_t)v1 - 1;
        v19 = v13 + 4;
        v20 = a3 + (uint64_t)*(uint32_u *)v13 * 12;
        v21 = *(uint32_u *)(v20 + 8);
        v22 = *(uint32_u *)v20;
        v23 = *(uint32_u *)(v20 + 4);
        if (v22 != (uint32_t)v15 || v23 != (uint32_t)v16) {
            if (v17 == 2) {
                if ((uint8_t)sub_14177b030(local_68, local_64, v15, v16, a1, a4) == 0) {
                    v4 = 0;
                    sub_14177c0e0(local_90);
                    return v4;
                }
            }
            local_68 = v21;
            v13 = v19;
            v15 = v22;
            v16 = v23;
            v17 = 1;
        } else {
            *(uint32_u *)(local_c8 + ((uint64_t)v17 << 2) + 96) = v21;
            if (v17 == 2) {
                v18 = sub_1417471b0("Adjacencies::CreateDatabase: can't work on non-manifold meshes.", "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp", 785);
                break;
            }
            v13 = v19;
            v17 = v17 + 1;
        }
    }
    v4 = v18;
    sub_14177c0e0(local_90);
    return v4;
}
