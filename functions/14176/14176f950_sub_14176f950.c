/* sub_14176f950 @ 0x14176f950
 * source (likely, from 1 reporter call): ..\..\Cooking\src\InternalTriangleMeshBuilder.cpp
 * 462 bytes, 18 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb864
 * calls:
 *   0x14176f972 sub_14178fbc0
 *   0x14176f993 sub_14178fc50
 *   0x14176f9f6 sub_141748260
 *   0x14176fa18 (indirect)
 *   0x14176fa84 (indirect)
 *   0x14176fac8 (indirect)
 *   0x14176fb05 sub_14178fbe0
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142072b10 "..\\..\\Cooking\\src\\InternalTriangleMeshBuilder.cpp"
 *   0x142072b50 "The mesh has more than 65536 convex parts. This is invalid. ..."
 *   0x142072bb0 "The mesh has a convex part made of more than 65536 flat part..."
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_14176f950(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176f950_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176f950_32) == 64, "");

// 0x14176f950 sub_14176f950 (462 bytes)
// likely: the result (heuristic)
int8_t sub_14176f950(void *a1)
{
    struct s_14176f950_32 *v1, *v2, *v5, *v10, *v15, *v19;
    void *v3, *v11, *v12;
    uint64_t v4, v6, v8, v13, v14, v16, v18, v20, v23, v24;
    uint32_t v7, v9, v17, v21;
    uint8_t v22;
    uint64_t local_88;
    uint8_t local_78[72];
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    local_88 = 0xfffffffffffffffe;
    sub_14178fbc0(local_78);
    v1 = *(ptr_u *)a1;
    sub_14178fc50(local_78, v1->f0x4_32, v1->f0x10_64, v1->f0x0_32, v1->f0x8_64);
    *(uint32_u *)(*(uint64_u *)a1 + 40) = local_30;
    *(uint32_u *)(*(uint64_u *)a1 + 44) = local_20;
    v2 = *(ptr_u *)a1;
    if (v2->f0x28_32 < 0x10001) {
        if (v2->f0x2c_32 < 0x10001) {
            v3 = *(ptr_u *)&g_1425578d0;
            v4 = VCALL(v3, 2)(v3, (uint64_t)v2->f0x4_32 << 1, 275) /* likely */;
            *(uint64_u *)(*(uint64_u *)a1 + 48) = v4;
            v5 = *(ptr_u *)a1;
            if (v5->f0x4_32 == 0) {
                v6 = 0;
            } else {
                v7 = 0;
                do {
                    v8 = v7;
                    *(uint16_u *)(v5->f0x30_64 + (v8 << 1)) = *(uint16_u *)(local_28 + (v8 << 2));
                    v9 = v7 + 1;
                    v5 = *(ptr_u *)a1;
                    v7 = v9;
                } while (v7 < v5->f0x4_32);
                v6 = v9;
            }
            v10 = *(ptr_u *)a1;
            v11 = *(ptr_u *)&g_1425578d0;
            v12 = *(ptr_u *)v11;
            v13 = v10->f0x4_32;
            if (v10->f0x2c_32 > 255) {
                v14 = VTCALL(v12, 2)(v11, v13 << 1, 275, v6) /* likely */;
                *(uint64_u *)(*(uint64_u *)a1 + 56) = v14;
                v15 = *(ptr_u *)a1;
                if (v15->f0x4_32 == 0) {
                } else {
                    v16 = 0;
                    do {
                        *(uint16_u *)(v15->f0x38_64 + (v16 << 1)) = *(uint16_u *)(local_18 + (v16 << 2));
                        v17 = (uint32_t)v16 + 1;
                        v15 = *(ptr_u *)a1;
                        v16 = v17;
                    } while (v17 < v15->f0x4_32);
                }
            } else {
                v18 = VTCALL(v12, 2)(v11, v13, 274, v6) /* likely */;
                *(uint64_u *)(*(uint64_u *)a1 + 56) = v18;
                v19 = *(ptr_u *)a1;
                if (v19->f0x4_32 == 0) {
                } else {
                    v20 = 0;
                    do {
                        *(uint8_t *)(v20 + v19->f0x38_64) = *(uint8_t *)(local_18 + (v20 << 2));
                        v21 = (uint32_t)v20 + 1;
                        v19 = *(ptr_u *)a1;
                        v20 = v21;
                    } while (v21 < v19->f0x4_32);
                }
            }
            v22 = 1;
            sub_14178fbe0(local_78);
            return v22;
        }
        v23 = (uint64_t)"The mesh has a convex part made of more than 65536 flat parts. This is invalid. Please use a smaller mesh.";
        v24 = 417;
    } else {
        v23 = (uint64_t)"The mesh has more than 65536 convex parts. This is invalid. Please use a smaller mesh.";
        v24 = 411;
    }
    sub_141748260(4, "..\\..\\Cooking\\src\\InternalTriangleMeshBuilder.cpp", v24, 0, v23);
    v22 = 0;
    sub_14178fbe0(local_78);
    return v22;
}
